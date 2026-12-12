class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        vector<int>ans={-1,-1};
        int n=nums.size();
        int count=0;
        for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(i<j && abs(nums[i]-nums[j])==k){
                count++;
            }
        }
        }
        return count;
    }
};