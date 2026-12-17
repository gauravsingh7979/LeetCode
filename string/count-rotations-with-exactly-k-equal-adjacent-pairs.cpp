#include <string>

class Solution {
public:
    int countRotations(std::string s, int k) {
        int n = s.length();
        int validRotationsCount = 0;

        for (int i = 0; i < n; ++i) {
            int currentScore = 0;
            for (int j = 0; j < n - 1; ++j) {
                if (s[(i + j) % n] == s[(i + j + 1) % n]) {
                    currentScore++;
                }
            }
            if (currentScore == k) {
                validRotationsCount++;
            }
        }

        return validRotationsCount;
    }
};