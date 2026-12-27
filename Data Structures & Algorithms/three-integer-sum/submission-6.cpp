class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int p = 0;p<n;p++){
            if(p>0 && nums[p]==nums[p-1]){
                continue;
            }

            int q=p+1;
            int r=n-1;
            while(q<r){
            int sum = nums[p]+nums[q]+nums[r];
            if(sum>0){
                r--;
            }else if(sum<0){
                q++;
            }else{
                ans.push_back({nums[p],nums[q],nums[r]});
                q++;
                r--;
            while(q<r && nums[q]==nums[q-1])q++;
            while(q<r && nums[r]==nums[r+1])r--;
            }
            }
        }
        return ans;
    }
};
