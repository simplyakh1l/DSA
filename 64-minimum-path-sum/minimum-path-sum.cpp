class Solution {
public:
    int n,m;
    vector<vector<int> >dp;
    int sol(int i,int j,vector<vector<int> >&a){
        if(i==n-1 && j==m-1)return a[i][j];
        if(i>=n || j>=m)return INT_MAX;
        if(dp[i][j]!=-1)return dp[i][j];

        int c1=sol(i,j+1,a);
        int c2=sol(i+1,j,a);

        if(c1!=INT_MAX)c1+=a[i][j];
        if(c2!=INT_MAX)c2+=a[i][j];

        return dp[i][j]=min(c1,c2);
    }
    int minPathSum(vector<vector<int>>& a) {
        n=a.size();
        m=a[0].size();
        dp.assign(n,vector<int>(m,-1));

        int ans=sol(0,0,a);
        return ans;

        
    }
};