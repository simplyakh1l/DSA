class Solution {
public:
    vector<long long>dp;
    int m=1e9+7;
    long long sol(int p1,int p2,int t){
        if(t==0)return 1;
        if(t<0)return 0;
        if(dp[t]!=-1)return dp[t];

        long long c1=sol(p1,p2,t-p1);
        long long c2=sol(p1,p2,t-p2);
       
        return dp[t]=(c1+c2)%m;
    }
    int countGoodStrings(int l,int h, int p1, int p2) {
        dp.resize(h+2,-1);
        int ans=0;
        for(int i=l;i<=h;i++){
            ans=((ans%m+sol(p1,p2,i)%m)%m);
        }
        return ans;
    }
};