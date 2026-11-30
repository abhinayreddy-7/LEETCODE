class Solution {
public:
    int longestSubstring(string s, int k) {
        int n = s.length();
        unordered_map <char, int> freq;
        for (char c : s) freq[c]++;
        int i = 0;
        while (i < n && freq[s[i]] >= k) i++;
        if (i == n) return n;
        int left = longestSubstring(s.substr(0, i), k);
        while (i < n && freq[s[i]] < k) i++;
        int right = (i < n) ? longestSubstring(s.substr(i), k) : 0;
        return max(left, right);
    }
};