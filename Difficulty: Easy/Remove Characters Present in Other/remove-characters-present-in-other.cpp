class Solution {
  public:
    string removeChars(string &s1, string &s2) {
        int mark[26] = {0};
        for(char ch : s2){
            mark[ch-'a']++;
        }
        string ans = "";
        for(char ch : s1){
            if(mark[ch-'a'] == 0){
                ans+=ch;
            }
        }
        return ans;
        
    }
};
