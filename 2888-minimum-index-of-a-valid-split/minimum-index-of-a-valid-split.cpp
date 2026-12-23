class Solution {
public:
    int minimumIndex(vector<int>& a) {
        int n=a.size();
        map<int,int>mpp;
        for(auto it:a)mpp[it]++;

        int el=0,tf=0;
        for(auto it:mpp){
            if(it.second>tf){
                el=it.first;
                tf=it.second;
            }
        }
        
        
        int f=0;
        for(int i=0;i<n;i++){
            if(a[i]==el){
                f++; tf--;
            }

            if((f>(i+1)/2) && tf>(n-i-1)/2)return i;
        }
        return -1;

    }
};