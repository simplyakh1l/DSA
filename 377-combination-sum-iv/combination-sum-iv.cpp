class Solution {
public:
    vector<int> dp;
    int sol(vector<int> &a,int t){
        if(t==0)return 1;
        if(t<0)return 0;
        if(dp[t]!=-1)return dp[t];

        int ans=0;
        for(auto it:a){
            ans+=sol(a,t-it);
        }
        return dp[t]=ans;
    }
    int combinationSum4(vector<int>& a, int t) {
        dp.resize(t+1,-1);
        int ans=sol(a,t);
        return ans;
        
    }
};