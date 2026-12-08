// Problem: Valid Palindrome
// Platform: LeetCode
// Problem Number: 125
// Topic: Strings, Two Pointers
// Approach: String Cleaning + Palindrome Check
// Time Complexity: O(n)
// Space Complexity: O(n)
class Solution {
public:
    bool isPalindrome(string s) {
        string ans;
        for (int i = 0; i < s.size(); i++) {
            if ((s[i] > 47 && s[i] < 58) || (s[i] > 96 && s[i] < 123)) {
                ans += s[i];
            }
            if (s[i] > 64 && s[i] < 91) {
                ans += (s[i] + 32);
            }
        }
        int n = ans.size();
        for (int i = 0; i < n / 2; i++) {
            if (ans[i] != ans[n - 1 - i]) {
                return false;
            }
        }
        return true;
    }
};
