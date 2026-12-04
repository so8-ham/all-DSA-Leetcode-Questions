class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int i=0, j=n-i-1;
        while(i<=j){
            if(s[i]==s[n-i-1]){
                return i;
                i++;
            }else{
                i++;
                j--;
            }
        }
        return -1;
    }
};