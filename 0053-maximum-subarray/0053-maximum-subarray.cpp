class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int re=nums[0];
        int maxi=INT_MIN;
        int total=0;
        for(auto n:nums){
            if(total<0){
                total=0;
            }
            total+=n;
            re=max(re,total);
        }

return re;
    }
    
};