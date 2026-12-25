class Solution {
public:
    vector<int>dp;
    int sol(int i, vector<int> &a){
        if(i==a.size())return 0;
        if(i>a.size())return INT_MAX;

        if(dp[i]!=-1)return dp[i];

        int c1=sol(i+1,a);
        int c2=sol(i+2,a);
        return dp[i]=a[i]+min(c1,c2);

    }
    int minCostClimbingStairs(vector<int>& a) {
        dp.resize(a.size()+1,-1);
        dp[a.size()]=0;
        int o1=sol(0,a);
        int o2=sol(1,a);
        return min(o1,o2);
    }
};