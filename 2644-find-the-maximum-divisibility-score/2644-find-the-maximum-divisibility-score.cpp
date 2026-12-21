class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        int ans=INT_MAX;
        int maxscore=-1;
        for(auto d: divisors){
            int score=0;
            for(auto num: nums){
                if(num%d==0){
                    score++;
                }
            }
            if(score>maxscore || (score==maxscore && d<ans)){
                maxscore=score;
                ans=d;
            }
        }
        return ans;
    }
};