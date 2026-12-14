class Solution {
public:

    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();

        for(int i=0;i<n;i++){
            int sm=0;
            int no=nums[i];
            while(no){
                int ld=no%10;
                sm+=ld;
                no/=10;
            }
            nums[i]=sm;
        }

        map<int,int>mpp;
        long long ans=0;


        for(int i=0;i<n;i++){
            if(i>=d)mpp[nums[i-d]]++;
            ans+=mpp[nums[i]];
            
        }
        return ans;
    }
};