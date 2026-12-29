class Solution {
public:
    int n;
    vector<int>dp;
    int sol(int i,vector<vector<int> >&a){
        if(i>=n)return 0;
        if(dp[i]!=-1)return dp[i];

        int c2=sol(i+1,a);

        int c1=a[i][0]*a[i][1];
        if(i<n-1 && a[i+1][0]-a[i][0]>1)c1+=c2;
        else c1+=sol(i+2,a);

        return dp[i]=max(c1,c2);
    }

    int deleteAndEarn(vector<int>& a) {
        
        sort(a.begin(),a.end());
        n=a.size();
        vector<vector<int> >tmp;
        int i=0,j;
        while(i<n){
            j=i;
            while(j<n && a[j]==a[i])j++;
            tmp.push_back({a[i],j-i});
            i=j;
        }
        n=tmp.size();
        dp.assign(n,-1);
        

        int ans=sol(0,tmp);
        return ans;
    }
};