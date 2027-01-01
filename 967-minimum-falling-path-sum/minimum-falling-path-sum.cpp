class Solution {
public:
    int n,m;
    vector<vector<int> >dp;
    int sol(int i,int j,vector<vector<int> >&a){
        if(j<0 || j>=m)return INT_MAX;
        if(i==n-1)return a[i][j];
        if(dp[i][j]!=INT_MAX)return dp[i][j];

        int c1=sol(i+1,j-1,a);
        int c2=sol(i+1,j,a);
        int c3=sol(i+1,j+1,a);

        if(c1!=INT_MAX)c1+=a[i][j];
        if(c2!=INT_MAX)c2+=a[i][j];
        if(c3!=INT_MAX)c3+=a[i][j];

        return dp[i][j]=min({c1,c2,c3});
    }
    int minFallingPathSum(vector<vector<int>>& a) {
        n=a.size(),m=a[0].size();
        dp.assign(n,vector<int>(m,INT_MAX));
        int ans=INT_MAX;
        for(int i=0;i<m;i++){
            ans=min(ans,sol(0,i,a));
        }
        return ans;

        
    }
};