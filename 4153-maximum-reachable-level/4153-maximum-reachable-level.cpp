class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int res=0;
        int p=x;
        // if(x==t)return x;
        while(t>=0&&p<100){
        if(t==0||t<min(fastRate,slowRate))break;
        if(p<70){
            // if(t-fastRate>=0){
            // if(t<fastRate)break;
            t=t-fastRate;
            p++;
            // }
        }
        else if(p>=70){
            if(t<slowRate)break;
            
            t=t-slowRate;
            p++;
            // }

        }
        
        }
        return p;
    }
};