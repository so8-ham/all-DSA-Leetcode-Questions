
class Solution {
public:
int minDeletion(string s, int k) {
int freq[26] = {0};

for (char c : s) {
freq[c - 'a']++;
}

vector<int> counts;

for (int i = 0; i < 26; i++) {
if (freq[i] > 0) {
counts.push_back(freq[i]);
}
}

sort(counts.begin(), counts.end());

int deletions = 0;
int distinct = counts.size();

for (int i = 0; distinct > k; i++) {
deletions += counts[i];
distinct--;
}

return deletions;
}
};