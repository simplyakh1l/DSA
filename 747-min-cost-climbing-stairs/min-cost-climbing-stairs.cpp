class Solution {
public:
    vector<int> dp;
    int sol(int i,vector<int> &a){
        if(i<=1)return a[i];
        if(dp[i]!=-1)return dp[i];

        int c1=sol(i-1,a);
        int c2=sol(i-2,a);

        if(i==a.size())return min(c1,c2);
        return dp[i]=a[i]+min(c1,c2);
    }
    int minCostClimbingStairs(vector<int>& a) {
        int n=a.size();
        dp.resize(n+1,-1);
        int ans=sol(n,a);
        return ans;
    }
};