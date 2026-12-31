class Solution {
public:
    vector<vector<int> >dp;
    int sol(int i,int j,int n,int m,vector<vector<int> >&a){
        if(i==n-1 && j==m-1)return 1;
        if(i>=n || j>=m || a[i][j])return 0;
        if(dp[i][j]!=-1)return dp[i][j];

        int c1=sol(i+1,j,n,m,a);
        int c2=sol(i,j+1,n,m,a);

        return dp[i][j]=c1+c2;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& a) {
        int n=a.size(),m=a[0].size();
        dp.assign(n,vector<int>(m,-1));
        if(a[n-1][m-1])return 0;

        int ans=sol(0,0,n,m,a);
        return ans;
        
    }
};