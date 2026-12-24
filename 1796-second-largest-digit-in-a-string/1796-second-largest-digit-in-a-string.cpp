class Solution {
public:
    int secondHighest(string s) {
        vector<int> v;
        int largest = -1, seclargest = -1;

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                int digit = s[i] - '0';
                v.push_back(digit);
            }
        }

        for (int i = 0; i < v.size(); i++) {
            if (v[i] > largest) {
                seclargest = largest;
                largest = v[i];
            }
            else if (v[i] < largest && v[i] > seclargest) {
                seclargest = v[i];
            }
        }

        return seclargest;
    }
};