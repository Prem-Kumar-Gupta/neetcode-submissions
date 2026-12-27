class Solution {
public:
    int maxArea(vector<int>& heights) {
      int n = heights.size()-1;
      int maxArea=INT_MIN;
      int area=0;
      int p = 0 ; 
      int q=n;
      while(p<q){
        area=min(heights[p],heights[q])*(q-p);
        maxArea=max(maxArea,area);
           if(heights[p]<heights[q]){
                p++;
            }else{
                q--;
            }
      }
      return maxArea;

    }
};
