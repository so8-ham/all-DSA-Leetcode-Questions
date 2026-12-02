class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        int m = mat[0].size();

        vector<pair<int, int>> freq;

        for (int i = 0; i < n; i++) {
            int c = 0;

            for (int j = 0; j < m; j++) {
                if (mat[i][j] == 1) {
                    c++;
                }
            }

            freq.push_back({c, i});
        }

        sort(freq.begin(), freq.end());

        vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(freq[i].second);
        }

        return ans;
    }
};