class Solution {
public:
    vector<int> simulateArray(vector<int>& a, int k) {
        int n=a.size();
        for(int i=0;i<k;i++){
            vector<int>temp=a;
            for(int i=0;i<n;i++){
                if(i>0 && a[i]>a[i-1])temp[i]++;
                if(i<n-1 && a[i]<=a[i+1])temp[i]--;
            }
            a=temp;
        }
        return a;
        
    }
};