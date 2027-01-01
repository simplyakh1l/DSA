class Solution {
public:
    int n,m;
    vector<vector<int> >dp;
    int sol(int i,int j,vector<vector<int> >&a){
        if(j==m-1)return 0;
        if(i<0 || i>=n)return INT_MIN;
        if(dp[i][j]!=-1)return dp[i][j];

        int c1,c2,c3; c1=c2=c3=INT_MIN;
        if(i>0 && a[i-1][j+1]>a[i][j])c1=sol(i-1,j+1,a);
        if(a[i][j+1]>a[i][j])c3=sol(i,j+1,a);
        if(i<n-1 && a[i+1][j+1]>a[i][j])c2=sol(i+1,j+1,a);
        
        if(c1==c2 && c2==c3 && c1==INT_MIN)return 0;

        return dp[i][j]=1+max({c1,c2,c3});
    }

    int maxMoves(vector<vector<int>>& a) {
        n=a.size(),m=a[0].size();
        dp.assign(n,vector<int>(m,-1));

        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,sol(i,0,a));
        }
        
        return ans;

        
    }
};