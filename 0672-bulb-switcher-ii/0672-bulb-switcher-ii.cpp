class Solution {
public:
    int flipLights(int n, int presses) {
        int val = 0;
        n = min(n, 3);
        val = (presses == 0)+ (presses == 1) * (n + 1)
        +(presses == 2) * (n == 1 ? 2 : n == 2 ? 4 : 7)
        +(presses >= 3) * (n == 1 ? 2 : n == 2 ? 4 : 8);

        return val;
    }
};