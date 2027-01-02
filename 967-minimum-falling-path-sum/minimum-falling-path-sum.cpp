class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& a) {
        int n=a.size(),m=a[0].size();
        vector<int>dp=a[n-1];

        for(int i=n-2;i>=0;i--){
            vector<int>cur(m);
            for(int j=m-1;j>=0;j--){
                int c1=(j>0)?dp[j-1]:INT_MAX;
                int c2=dp[j];
                int c3=(j<m-1)?dp[j+1]:INT_MAX;

                cur[j]=min({c1,c2,c3})+a[i][j];
            }
            dp=cur;
        }
        int ans=INT_MAX;
        for(int j=0;j<m;j++){
            ans=min(ans,dp[j]);
        }
        return ans;
    
        
    }
};