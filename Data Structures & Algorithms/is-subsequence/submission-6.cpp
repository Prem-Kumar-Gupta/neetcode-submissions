class Solution {
public:
    bool isSubsequence(string s, string t) {
        int sl=s.length();
        int tl=t.length();
        unordered_map<char,vector<int>>m;
        for(int i =0 ;i <tl;i++){
            m[t[i]].push_back(i);
        }
        int prev=-1;
        for(int i =0 ; i<sl;i++){
            char ch=s[i];
            if(m.find(ch)==m.end()){
                return false;
            }
            const vector<int>& t=m[ch];
            auto it = upper_bound(t.begin(),t.end(),prev);
            if(it==t.end()){
                return false;
            }
            prev=*it;
        }
        return true;
    }
};