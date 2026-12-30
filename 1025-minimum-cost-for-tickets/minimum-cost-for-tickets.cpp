class Solution {
public:
    int n;
    vector<int>dp;
    int sol(int i,vector<int>&a,vector<int>&c){
        if(i>=n)return 0;
        if(dp[i]!=-1)return dp[i];

        if(a[i]==1){
            int c1=c[0]+sol(i+1,a,c);
            int c2=c[1]+sol(i+7,a,c);
            int c3=c[2]+sol(i+30,a,c);
            return dp[i]=min({c1,c2,c3});
        }

        return dp[i]=sol(i+1,a,c);
        
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<int>tmp(days[days.size()-1]+1);
        for(auto it:days)tmp[it]++;
        n=tmp.size();
        dp.assign(n,-1);
        int ans=sol(0,tmp,costs);

        return ans;    
    }
};