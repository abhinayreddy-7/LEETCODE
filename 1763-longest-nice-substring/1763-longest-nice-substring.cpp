class Solution {
public:
    string longestNiceSubstring(string s) {
        if (s.length() < 2) return "";

        unordered_set<char> charSet(s.begin(), s.end());

        for (int i = 0; i < s.length(); i++) {
            char c = s[i];
            // Check if both uppercase and lowercase exist
            if (charSet.count(tolower(c)) && charSet.count(toupper(c))) {
                continue;
            }

            // Split around the invalid character
            string left = longestNiceSubstring(s.substr(0, i));
            string right = longestNiceSubstring(s.substr(i + 1));

            // Return the longer nice substring (left preferred if equal length)
            return left.length() >= right.length() ? left : right;
        }

        // Entire string is nice
        return s;
    }
};