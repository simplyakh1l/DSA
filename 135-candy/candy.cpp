class Solution {
public:
    int candy(vector<int>& a) {
        int n=a.size();
        int ans=0;
        vector<int>given(n);

        for(int i=0;i<n;i++){
            int c=1;
            if(i>0 && a[i]>a[i-1]){
                c=max(c,1+given[i-1]);
            }
            if(i<n-1 && a[i]>a[i+1]){
                c=max(c,1+given[i+1]);
            }
            given[i]=c;
        }
        for(int i=n-1;i>=0;i--){
            int c=1;
            if(i>0 && a[i]>a[i-1]){
                c=max(c,1+given[i-1]);
            }
            if(i<n-1 && a[i]>a[i+1]){
                c=max(c,1+given[i+1]);
            }
            given[i]=max(given[i],c);
            ans+=given[i];
        }
        return ans;

        
    }
};