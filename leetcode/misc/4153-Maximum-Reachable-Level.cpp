class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x<70){
            while(x<100 && t>=fastRate){
                if(x>=70 || x==100) break;
                x++;t-=fastRate;
            }
        }
        while(x<100 && t>=slowRate){
            x++; t -= slowRate;  
        }
        return x;
    }
};