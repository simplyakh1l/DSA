class Solution {
public:
    long long extremumRatioSum(vector<int>& a) {
        int n=a.size();
        int i=0,j;
        long long ans=0;


        while(i<n){
            j=i;
            while(j<n && a[j]==a[i])j++;
            int len=j-i;
            ans+=(1LL*(len)*(len+1))/2;


            i=j;
        }
        return ans;
        
    }
};