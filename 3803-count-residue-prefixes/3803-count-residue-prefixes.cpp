class Solution {
public:
    int residuePrefixes(string s) {
        int count = 0;
        int n = s.size();
        string pref = "";

        for (int i = 0; i < n; i++) {
            if (pref.find(s[i]) == string::npos) {
                pref += s[i];
            }

            if (pref.size() == (i + 1) % 3) {
                count++;
            }
        }

        return count;
    }
};