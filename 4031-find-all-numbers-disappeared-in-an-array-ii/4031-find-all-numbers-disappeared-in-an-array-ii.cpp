
class Solution {
public:
vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
unordered_set<int> st(nums.begin(), nums.end());
vector<vector<int>> ans;

long long start = -1;

for (long long i = lower; i <= upper; i++) {
if (st.find(i) == st.end()) {
if (start == -1) start = i;
} else {
if (start != -1) {
ans.push_back({(int)start, (int)i - 1});
start = -1;
}
}
}

if (start != -1) {
ans.push_back({(int)start, upper});
}

return ans;
}
};