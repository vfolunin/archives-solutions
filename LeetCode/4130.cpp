class Solution {
public:
    int candyDistribution(int a, int b) {
        b++;
        for (int time = 0;; time += 5) {
            int delta = min(a, 4);
            a -= delta;
            delta = 12 - delta;
            b -= delta;
            if (b <= 0)
                return time;
        }
    }
};