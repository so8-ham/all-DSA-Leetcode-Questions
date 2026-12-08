class Solution {
public:
    vector<int> minBitwiseArray(vector<int>& nums) {
        vector<int>ans;
        for(auto num: nums){
            int res=-1;
            for(int i=1;i<num;i++){
               if((i| (i+1))==num){
                res=i;
                break;
               }
            }
            ans.push_back(res);
        }
        return ans;
    }
};