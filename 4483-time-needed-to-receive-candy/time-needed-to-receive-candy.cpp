class Solution {
public:
    int candyDistribution(int na, int nc) {
        nc++;
        int dc=ceil(nc*1.0/8)-1;
        int da=ceil(na*1.0/4)-1;

        if(dc<=da)return 5*dc;

        int time=5*da;
        na-=(da*4);
        nc-=(da*8);

        if(nc<=8+4-na)return time;

        time+=5;
        nc-=(8+(4-na));
        na=0;

        time+=5*(ceil(nc*1.0/12)-1);

        return time;    

        
        

        
        
    }
};