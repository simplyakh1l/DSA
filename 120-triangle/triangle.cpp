class Solution {
public:
    int n;
    vector<vector<int> >dp;
    int sol(int i,int j,vector<vector<int> >&a){
        if(i==n-1)return a[i][j];
        if(dp[i][j]!=INT_MAX)return dp[i][j];

        int c1=sol(i+1,j,a);
        int c2=sol(i+1,j+1,a);

        return dp[i][j]=a[i][j]+min(c1,c2);
    }
    int minimumTotal(vector<vector<int>>& a) {
        n=a.size();
        dp=a;
        for(auto &i:dp){
            for(auto &j:i){
                j=INT_MAX;
            }
        }
        int ans=sol(0,0,a);
        return ans;
        
        
    }
};