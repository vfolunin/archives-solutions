class Solution {
public:
    int maxLevel(int level, int fastRate, int slowRate, int limit) {
        while (level < 100) {
            if (level < 70 && limit >= fastRate) {
                level++;
                limit -= fastRate;
            } else if (level >= 70 && limit >= slowRate) {
                level++;
                limit -= slowRate;
            } else {
                break;
            }
        }
        return level;
    }
};