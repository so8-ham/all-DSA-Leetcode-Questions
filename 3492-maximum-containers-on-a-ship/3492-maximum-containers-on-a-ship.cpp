class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int cell=n*n;
       int mincontainer=min(cell,maxWeight/w);
       return mincontainer;
    }
};