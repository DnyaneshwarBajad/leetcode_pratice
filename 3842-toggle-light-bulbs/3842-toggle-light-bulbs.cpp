class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        unordered_set<int>s;
       
        for(auto i:bulbs){
            if(s.find(i)!=s.end()){
                s.erase(i);
               

            }
            else{
                s.insert(i);
            }

        }
         vector<int> ans(s.begin(), s.end());
         sort(ans.begin(),ans.end());
        
        return ans;
    }
};