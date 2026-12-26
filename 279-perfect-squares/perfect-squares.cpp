class Solution {
public:
    vector<int>dp;
    int sol(vector<int>&a,int t){
        if(t==0)return 0;
        if(t<0)return INT_MAX;
        if(dp[t]!=-1)return dp[t];
        
        int ans=INT_MAX;
        for(auto it:a){
            ans=min(ans,sol(a,t-it));
        }

        if(ans==INT_MAX)return dp[t]=ans;
        return dp[t]=1+ans;
    }
    int numSquares(int n) {
        dp.resize(n+1,-1);
        vector<int>a;
        for(int i=1;i*i<=n;i++){
            a.push_back(i*i);
        }
        int ans=sol(a,n);
        return ans;
    }
};