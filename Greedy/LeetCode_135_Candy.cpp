// Problem: Candy
// Platform: LeetCode
// Problem Number: 135
// Topic: Greedy
// Approach: Two-Pass Greedy
// Time Complexity: O(n)
// Space Complexity: O(n)
//
// Intuition:
// First pass ensures each child with a higher
// rating than the left neighbour gets more candies.
// Second pass handles the right neighbour condition.
// Both conditions are satisfied using two traversals.
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        vector<int> candi(n, 1);
        for (int i = 1; i < n; i++) {
            if (ratings[i] > ratings[i - 1]) {
                candi[i] = candi[i - 1] + 1;
            }
        }
        for (int i = n - 2; i >= 0; i--) {
            if (ratings[i] > ratings[i + 1] && candi[i] <= candi[i + 1]) {
                candi[i] = candi[i + 1] + 1;
            }
        }
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += candi[i];
        }
        return sum;
    }
};
