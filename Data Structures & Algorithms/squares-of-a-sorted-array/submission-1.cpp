class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int p = 0, q = n - 1, pos = n - 1;
        vector<int> res(n);

        while (p <= q) {
            if (nums[q] * nums[q] > nums[p] * nums[p]) {
                res[pos] = nums[q] * nums[q];
                q--;
            } else {
                res[pos] = nums[p] * nums[p];
                p++;
            }
            pos--;
        }
        return res;
    }
};