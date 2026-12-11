class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int n = nums.size();
        int or_all = 0;

        for (int i = 0; i < n; i++) {
            or_all = or_all | nums[i];
        }

        int power = 1;
        for (int i = 0; i < n - 1; i++) {
            power = power * 2;
        }

        int ans = or_all * power;
        return ans;
    }
};