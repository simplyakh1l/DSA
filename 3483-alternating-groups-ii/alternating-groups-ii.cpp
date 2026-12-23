class Solution {
public:
    // 0 1 1 0 1
    int numberOfAlternatingGroups(vector<int>& a, int k) {
        for(int i=0;i<k-1;i++)a.push_back(a[i]);
        int ans=0;
        int len=1;

        for(int i=1;i<a.size();i++){
            if(a[i]!=a[i-1]){
                len++;
            }
            else{ 
                ans+=max(0,(len-k+1));
                len=1;
            }
        }
        ans+=max(0,(len-k+1));
        return ans;
        
    }
};