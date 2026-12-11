class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int elemsum=0;
        int digitsum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            elemsum+=nums[i];
        }

        for(int i=0;i<n;i++){
            while(nums[i]>0){
                int rem=nums[i]%10;
                digitsum+=rem;
                nums[i]/=10;
            }
        }
        return abs(elemsum-digitsum);
    }
};