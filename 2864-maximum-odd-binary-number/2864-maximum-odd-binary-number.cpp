class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int one=count(s.begin(), s.end(),'1');
        int zero=s.size()-one;
        string ans= string(one-1,'1')+string(zero,'0')+'1';

        return ans;
    }
};