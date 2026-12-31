class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& a) {
        int n=a.size(),m=a[0].size();
        if(a[n-1][m-1])return 0;

        vector<vector<int> >dp(n,vector<int>(m,-1));
        dp[n-1][m-1]=1;
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(a[i][j]){dp[i][j]=0; continue;}
                if(i==n-1 && j==m-1)continue;
                int c1=(i+1>=n)?0:dp[i+1][j];
                int c2=(j+1>=m)?0:dp[i][j+1];
                dp[i][j]=0LL+c1+c2;
            }
        }
        return dp[0][0];        
    }
};