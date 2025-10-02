class Solution {
public:
    int findClosest(int x, int y, int z) {
        int distPerson1 = abs(x-z);
        int distPerson2 = abs(y-z);
        if(distPerson1 < distPerson2)return 1;
        else if(distPerson2 < distPerson1)return 2;
        else return 0;
    }
};
