class Solution {
public:
    string truncateSentence(string s, int k) {
        string ans="";
        int con=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                con ++;
            }
            if(con==k){
                break;
            }
            ans += s[i];
        }
        return ans;
        
    }
};