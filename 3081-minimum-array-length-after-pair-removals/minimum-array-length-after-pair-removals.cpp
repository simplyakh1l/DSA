class Solution {
public:
    int minLengthAfterRemovals(vector<int>& a) {
        int n=a.size();
        map<int,int>mpp;
        for(auto it:a)mpp[it]++;

        int maxi=0;
        for(auto it:mpp){
            maxi=max(maxi,it.second);
        }
        

        if(maxi<((n+1)/2)){
            if(n%2)return 1;
            return 0;
        }
        int rem=n-maxi;
        return 2*maxi-n;





        
    }
};