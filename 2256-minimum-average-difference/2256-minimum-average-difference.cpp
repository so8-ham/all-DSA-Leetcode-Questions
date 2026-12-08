class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalsum=0;
       for(auto num: nums){
        totalsum+=num;
       }
       long long leftsum=0;
       long long mindiff=LLONG_MAX;
       int ans=0;
       int n=nums.size();
       for(int i=0;i<n;i++){
        leftsum+=nums[i];
        long long leftavg=leftsum/(i+1);
        long long rightavg=(i==n-1) ? 0: (totalsum-leftsum)/(n-i-1);

        long long diff=abs(leftavg-rightavg);

        if(diff<mindiff){
            mindiff=diff;
            ans=i;
        }
       }
       return ans;
    }
};