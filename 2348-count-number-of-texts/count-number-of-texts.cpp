class Solution {
public:
    vector<int>dp3,dp4;
    int m=1e9+7;
    int sol(int t){
        if(t==0)return 1;
        if(t<0)return 0;
        if(dp3[t]!=-1)return dp3[t];

        int c1=sol(t-1);
        int c2=sol(t-2);
        int c3=sol(t-3);
        return dp3[t]=(0LL+c1+c2+c3)%m;
    }
    int specsol(int t){
        if(t==0)return 1;
        if(t<0)return 0;
        if(dp4[t]!=-1)return dp4[t];

        int c1=specsol(t-1);
        int c2=specsol(t-2);
        int c3=specsol(t-3);
        int c4=specsol(t-4);
        return dp4[t]=(0LL+c1+c2+c3+c4)%m;
    }

    int countTexts(string s) {
        int n=s.size();
        dp3.resize(1e5+1,-1);
        dp4.resize(1e5+1,-1);
        int i=0,j;
        int ans=1;
        while(i<n){
            j=i;
            while(j<n && s[j]==s[i])j++;
            int len=j-i;
            if(s[i]=='7' || s[i]=='9'){
                ans=(1LL*ans%m*specsol(len)%m)%m;
            }
            else{
                ans=(1LL*ans%m*sol(len)%m)%m;
            }
            i=j;
        }
        return ans;
    }
};