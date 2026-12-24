class Solution {
public:
    int minChanges(string s) {
        int n=s.size();
        int ans=0;

        int i=0,j;

        while(i<n){
            j=i;
            while(j<n && s[j]==s[i])j++;
            int len=j-i;
            if(len%2){
                ans++;
                i=j+1;
            }
            else i=j;
        }
        
        return ans;


        
    }
};