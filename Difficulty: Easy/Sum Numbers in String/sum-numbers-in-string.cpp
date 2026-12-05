class Solution {
  public:
    int findSum(string& s) {
        // code here
        int ans = 0;
        int num = 0;
        for(int i=0;i<s.size();i++){
            if(s[i] >= '0' && s[i] <= '9'){
                num = num*10+(s[i]-'0');
                
            }
            else{
                ans = ans+num;
                num = 0;
            }
        }
        ans= ans+num;
        return ans;
    }
};