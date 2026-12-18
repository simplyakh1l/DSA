class Solution {
public:
    void sol(vector<vector<int> >&ans,int i,vector<int> &tmp,int n,int k){
        if(tmp.size()>=k){
            if(tmp.size()==k)ans.push_back(tmp);
            return;
        }
        if(i>n)return;

        sol(ans,i+1,tmp,n,k);
        tmp.push_back(i);
        sol(ans,i+1,tmp,n,k);
        tmp.pop_back();
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int> >ans;
        vector<int>tmp;
        sol(ans,1,tmp,n,k);
        sort(ans.begin(),ans.end());
        return ans;
    }
};