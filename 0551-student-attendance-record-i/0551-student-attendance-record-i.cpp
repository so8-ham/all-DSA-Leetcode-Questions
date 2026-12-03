
class Solution {
public:
    bool checkRecord(string s) {
        int A_count = count(s.begin(), s.end(), 'A');

        if (A_count >= 2 || s.find("LLL") != string::npos) {
            return false;
        }

        return true;
    }
};
