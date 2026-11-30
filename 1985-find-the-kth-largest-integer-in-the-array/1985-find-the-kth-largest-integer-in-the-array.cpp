class Solution {
private:
    struct Compare {
        bool operator()(const string& a, const string& b) const {
            if (a.length() != b.length()) {
                return a.length() > b.length(); // Shorter string is "smaller"
            }
            return a > b; // Lexicographical comparison for equal length
        }
    };

public:
    string kthLargestNumber(vector<string>& nums, int k) {
        // Min-heap storing at most k largest strings
        priority_queue<string, vector<string>, Compare> minHeap;

        for (const string& num : nums) {
            minHeap.push(num);
            if (minHeap.size() > k) {
                minHeap.pop(); // Remove the smallest element among the k+1
            }
        }

        return minHeap.top();
    }
};