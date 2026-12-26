class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int p =0;
        int n=nums.size();
        int q= n-1;
        int pos=n-1;
        vector<int> res(n);
        for(int i = 0;i<n;i++){
            nums[i]=nums[i]*nums[i];
        }
        while(p<=q){
            if(nums[q]>nums[p]){
                res[pos]=nums[q];
                q--;
            }else{
                res[pos]=nums[p];
                p++;
            }
            pos--;
        }
        return res;
        
    }
};