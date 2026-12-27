class Solution {
public:
    int bulbSwitch(int n) {
        int r=0;
        long long i=1;
        while(i*i <=n){
            r++;
            i++;
        }
        return r;
        
    }
};