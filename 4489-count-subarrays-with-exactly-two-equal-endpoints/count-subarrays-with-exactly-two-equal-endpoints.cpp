class Solution {
public:
    int countSubarrays(vector<int>& a) {
        int n=a.size();
        map<int,int>mpp;
        int ans=0;

        for(int i=0;i<n;i++){
            if(mpp.find(a[i])!=mpp.end())ans++;
            mpp[a[i]]=i;
        }
        return ans;
        
    }
};