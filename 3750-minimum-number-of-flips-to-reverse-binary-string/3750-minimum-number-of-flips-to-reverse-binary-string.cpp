class Solution {
public:
    int minimumFlips(int n) {
        string s="";
        while(n>0){
            s+=(n%2)+'0';
            n/=2;
        }
        int i=0,j=s.size()-1;
        int count=0;
        while(i<j){
            if(s[i]!=s[j]){
            count+=2;
            }
            i++;
            j--;
        }
        return count;
    }
};