// Problem: Jump Game
// Platform: LeetCode
// Problem Number: 55
// Topic: Greedy
// Approach: Greedy (Maximum Reach Tracking)
// Time Complexity: O(n)
// Space Complexity: O(1)
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int x = 1;
        int n = nums.size();
        if (n == 1) {
            return true;
        }
        for (int i = 0; i < n - 1; i++) {
            x--;
            if (x < 0) {
                return false;
            }
            if (nums[i] >= (n - 1 - i)) {
                return true;
            }
            if (nums[i] > x) {
                x = nums[i];
            }
        }
        return false;
    }
};
