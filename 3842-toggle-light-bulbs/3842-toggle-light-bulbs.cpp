
class Solution {
public:
vector<int> toggleLightBulbs(vector<int>& bulbs) {
vector<bool> v(101, false);

for (int i = 0; i < bulbs.size(); i++) {
v[bulbs[i]] = !v[bulbs[i]];
}

vector<int> ans;

for (int i = 1; i <= 100; i++) {
if (v[i]) {
ans.push_back(i);
}
}

return ans;
}
};

