class Solution {
public:
    int xorAllNums(vector<int>& a, vector<int>& b) {
        int n=a.size(),m=b.size();

        int ans=0;

        if(n%2){
            for(auto it:b)ans^=it;
        }
        if(m%2){
            for(auto it:a)ans^=it;
        }
        return ans;


        
    }
};