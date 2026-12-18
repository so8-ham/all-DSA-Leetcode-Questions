class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n = nums.size();
        int largest = 0;
        int idx = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] > largest) {
                largest = nums[i];
                idx = i;
            }
        }

        for (int j = 0; j < n; j++) {
            if (j != idx && largest < 2 * nums[j]) {
                return -1;
            }
        }

        return idx;
    }
};