class Solution {
public:
    int n;
    vector<int>dp;
    int sol(int i,vector<int>&a){
        if(i>=n)return 0;
        if(dp[i]!=-1)return dp[i];
        int c1=a[i];
        int j=i+1;
        while(j<n && a[j]==a[i])j++;
        c1*=(j-i);
        while(j<n && a[j]-a[i]==1)j++;
        c1+=sol(j,a);

        int c2=sol(i+1,a);
        return dp[i]=max(c1,c2);
    }

    int deleteAndEarn(vector<int>& a) {
        n=a.size();
        sort(a.begin(),a.end());
        dp.assign(n,-1);

        int ans=sol(0,a);
        return ans;
    }
};