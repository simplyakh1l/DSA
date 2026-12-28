class Solution {
public:
    int n;
    vector<vector<int >>dp;
    int f=0;
    int sol(vector<int>&a,int i){
        if(i>=n || (f && i>=n-1))return 0;
        if(dp[i][f]!=-1)return dp[i][f];

        if(i==0)f=1;
        int c1=a[i]+sol(a,i+2);
        if(i==0)f=0;
        int c2=sol(a,i+1);
        return dp[i][f]=max(c1,c2);
    }
    int rob(vector<int>& a) {
        n=a.size();
        dp.resize(n,vector<int>(2,-1));
        
        int ans=sol(a,0);
        return ans;
    }
};