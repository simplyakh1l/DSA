class Solution {
public:
    vector<string> findHighAccessEmployees(vector<vector<string>>& a) {
        sort(a.begin(),a.end());
        map<string,vector<string> >mpp;
        for(auto it:a){
            mpp[it[0]].push_back(it[1]);
        }
        
        vector<string>ans;
        for(auto x:mpp){
            vector<string> st=x.second;
            string user=x.first;

            int p2=-1,p1=-1;

            for(auto it:st){
                if(p1!=-1 && p2!=-1){
                    int ct=stoi(it.substr(0,2))*60+stoi(it.substr(2,2));
                    if(ct-p2<60){
                        ans.push_back(user);
                        break;
                    }
                }
                p2=p1;
                p1=stoi(it.substr(0,2))*60+stoi(it.substr(2,2));
            }
        }
        return ans;
    }
};