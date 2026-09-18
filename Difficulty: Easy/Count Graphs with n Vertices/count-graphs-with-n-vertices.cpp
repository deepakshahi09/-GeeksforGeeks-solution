class Solution {
  public:
    long long count(int n) {
        // code here
        int edge = (n*(n-1))/2;
        long long ans=1;
        for(int i=0;i<edge;i++){
            ans = ans*2;
        }
        return ans;
    }
};