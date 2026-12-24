class Solution {
public:
    bool isPalindrome(string s) {
        int q=0;
        int p=0;
        string r="";
        for(auto c:s){
            if(isalnum(c)){
                r+=tolower(c);
            }
        }
        q=r.length()-1;
        while(p<q){
            if(r[p]!=r[q]){
                return false;
            }
            p++;
            q--;
        }
        return true;
    }
};