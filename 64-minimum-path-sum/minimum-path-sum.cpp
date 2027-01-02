class Solution {
public:
    int minPathSum(vector<vector<int>>& a) {
        int n=a.size(),m=a[0].size();
        int dp[n][m];
        dp[n-1][m-1]=a[n-1][m-1];

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(i==n-1 && j==m-1)continue;

                int c1=(j<m-1)?dp[i][j+1]:INT_MAX;
                int c2=(i<n-1)?dp[i+1][j]:INT_MAX;
                dp[i][j]=a[i][j]+min(c1,c2);
            }
        }
        return dp[0][0];

        
    }
};