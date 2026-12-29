class Solution {
public:
    int n;
    long long mostPoints(vector<vector<int>>& a) {
        n=a.size();
        vector<long long>dp(n+1);
        dp[n-1]=a[n-1][0];
        for(int i=n-2;i>=0;i--){
            long long c1=a[i][0];
            if(i+1+a[i][1]<n)c1+=dp[i+1+a[i][1]];
            long long c2=dp[i+1];
            dp[i]=max(c1,c2);
        }
        return dp[0];
    }
};