class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t>0 && x<100){
            if(x<70){
                t-=fastRate;
                if(t>=0)x++;
            }
            else{
                t-=slowRate;
                if(t>=0)x++;
            }
        }
        return x;
    }
};