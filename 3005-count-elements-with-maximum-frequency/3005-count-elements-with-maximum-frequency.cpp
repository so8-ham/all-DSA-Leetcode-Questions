class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>freq;
        int maxfreq=0;
        int ans=0;
        for(auto num: nums){
            freq[num]++;
            maxfreq=max(maxfreq,freq[num]);
        }

        for(auto it: freq){
            if(it.second==maxfreq){
                ans+=it.second;
            }
        }
        return ans;
    }
};