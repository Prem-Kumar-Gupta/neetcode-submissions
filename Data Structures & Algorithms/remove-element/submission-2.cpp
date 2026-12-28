class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int p = 0 ;
        int q=0; 
        while (q<nums.size()){
            if(nums[q]!=val){
                swap(nums[p],nums[q]);
                p++;
                q++;
            }else{
                q++;
            }
        }
        return p;
    }
};