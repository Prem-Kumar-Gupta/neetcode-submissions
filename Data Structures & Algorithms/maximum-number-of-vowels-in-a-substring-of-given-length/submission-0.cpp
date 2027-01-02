class Solution {
public:
    int maxVowels(string s, int k) {
        int c = 0;
        for(int i= 0 ; i<k;i++){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'){
                c++;
            }
        }
        int maxC=c;
        for(int v = k ; v<s.length();v++){
            if(s[v] == 'a' || s[v] == 'e' || s[v] == 'i' || s[v] == 'o' || s[v] == 'u'){
                c++;
            }
            if(s[v-k] == 'a' || s[v-k] == 'e' || s[v-k] == 'i' || s[v-k] == 'o' || s[v-k] == 'u'){
                c--;
            }

            maxC=max(maxC,c);
        }
        return maxC;
    }
};
