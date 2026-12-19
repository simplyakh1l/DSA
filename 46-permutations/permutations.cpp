class Solution {
public:
    void sol(vector<int>&a,vector<vector<int> >& ans, vector<int>&tmp){
        if(tmp.size()==a.size()){
            ans.push_back(tmp);
            return;
        }
        for(int i=0;i<a.size();i++){
            int f=0;
            for(auto it:tmp)if(it==a[i])f=1;
            if(f)continue;
            tmp.push_back(a[i]);
            sol(a,ans,tmp);
            tmp.pop_back();
            
        }
    }
    vector<vector<int>> permute(vector<int>& a) {
        vector<vector<int> >ans;
        vector<int>tmp;
        sol(a,ans,tmp);
        return ans;
    }
};