class Solution {
public:
    vector<long long>dp;
    int n;
    long long sol(int i,vector<vector<int> >&a){
        if(i>=n)return 0;
        if(dp[i]!=-1)return dp[i];

        long long c1=a[i][0]+sol(i+a[i][1]+1,a);
        long long c2=sol(i+1,a);
        

        return dp[i]=max(c1,c2);
    }
    long long mostPoints(vector<vector<int>>& a) {
        n=a.size();
        dp.assign(n,-1);
        long long ans=sol(0,a);
        return ans;
    }
};