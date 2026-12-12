class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        int firstsmall = INT_MAX;
        int secondsmall = INT_MAX;
        int common = INT_MAX;

        for (int x : nums1) {
            firstsmall = min(firstsmall, x);
            for (int y : nums2) {
                if (x == y) {
                    common = min(common, x);
                }
                secondsmall = min(secondsmall, y);
            }
        }

        if (common != INT_MAX) {
            return common;
        }

        int a = min(firstsmall, secondsmall);
        int b = max(firstsmall, secondsmall);

        return a * 10 + b;
    }
};
