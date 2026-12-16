class Solution {
public:

    int minStepsToTarget(vector<vector<int>>& mat, vector<int>& t) {
        int n=mat.size();
        int m=mat[0].size();

        queue<pair<int,int> >q;
        set<pair<int,int> >vis;

        for(int i=0;i<n;i++){
            if(8&mat[i][0]){
                q.push({i,0});
                vis.insert({i,0});
            }
            if(2&mat[i][m-1]){
                q.push({i,m-1});
                vis.insert({i,m-1});
            }
        }
        for(int j=0;j<m;j++){
            if(1&mat[0][j] && vis.find({0,j})==vis.end()){
                q.push({0,j});
                vis.insert({0,j});
            }
            if(4&mat[n-1][j] && vis.find({n-1,j})==vis.end()){
                q.push({n-1,j});
                vis.insert({n-1,j});

            }
        }
        
        int lvl=1;
        while(q.size()){
            int len=q.size();
            while(len--){
                auto nde=q.front();
                int r=nde.first,c=nde.second;
                int i=r,j=c;
                q.pop();
                if(r==t[0] && c==t[1])return lvl;


                if(1&mat[r][c] && vis.find({i-1,j})==vis.end() && i>0){
                    q.push({i-1,j});
                    vis.insert({i-1,j});
                }
                if(2&mat[r][c] && vis.find({i,j+1})==vis.end() && j<m-1){
                    q.push({i,j+1});
                    vis.insert({i,j+1});
                }
                if(4&mat[r][c] && vis.find({i+1,j})==vis.end() && i<n-1){
                    q.push({i+1,j});
                    vis.insert({i+1,j});
                }
                if(8&mat[r][c] && vis.find({i,j-1})==vis.end() && j>0){
                    q.push({i,j-1});
                    vis.insert({i,j-1});
                }
            }
            lvl++;

        }
        return -1;
    }
};