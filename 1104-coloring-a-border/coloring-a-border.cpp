class Solution {
public:
    int n,m,oc;
    vector<vector<int> >vis;
    bool isb(int i,int j,vector<vector<int> >&a){
        if(i==0 || i==n-1 || j==0 || j==m-1)return true;
        if(a[i+1][j]!=oc || a[i][j+1]!=oc || a[i-1][j]!=oc ||
        a[i][j-1]!=oc)return true;
        return false;
    }
    void sol(int i,int j,vector<vector<int> >&a){
        if(i>=n || i<0 || j>=m || j<0)return;
        if(a[i][j]!=oc)return;

        if(isb(i,j,a))vis[i][j]=2;
        else vis[i][j]=1;

        if(i<n-1 && !vis[i+1][j])sol(i+1,j,a);
        if(j<m-1 && !vis[i][j+1])sol(i,j+1,a);
        if(i>0 && !vis[i-1][j])sol(i-1,j,a);
        if(j>0 && !vis[i][j-1])sol(i,j-1,a);
    }
    vector<vector<int>> colorBorder(vector<vector<int>>& a, int r, int c, int col) {
        n=a.size(),m=a[0].size(),oc=a[r][c];
        vis.assign(n,vector<int>(m));
        sol(r,c,a);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j]==2)a[i][j]=col;
            }
        }
        return a;
    }
};