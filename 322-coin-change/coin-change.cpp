class Solution {
public:
    vector<int>dp;
    int sol(vector<int>&a,int t){
        if(t==0){
            return 0;
        }
        if(t<0)return INT_MAX;
        if(dp[t]!=-1)return dp[t];

        int ans=INT_MAX;
        for(auto it:a){
            ans=min(ans,sol(a,t-it));
        }
        if(ans==INT_MAX)return dp[t]=INT_MAX;
        return dp[t]=ans+1;
    }
    int coinChange(vector<int>& a, int t) {
        dp.resize(t+1,-1);
        int n=a.size();
        int ans=sol(a,t);
        if(ans==INT_MAX)return -1;
        return ans;
    }
};