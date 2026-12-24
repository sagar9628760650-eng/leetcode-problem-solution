class Solution {
public:
    bool isPalindrome(string s) {
        string result = "";

        for (int i = 0; i < s.size(); i++) {
            if (isalnum(s[i])) {
                result += tolower(s[i]);
            }
        }

        string rev = result;
        reverse(rev.begin(), rev.end());

        return result == rev;
    }
};