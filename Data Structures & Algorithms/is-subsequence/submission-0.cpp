class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n = t.length();
        int m = 0;
        string final = "";
        for(int i=0;i<n;i++){
        
            if(s[m] == t[i]){
                final+=s[m];
                m++;
            }
        }
        return final == s;
        
    }
};