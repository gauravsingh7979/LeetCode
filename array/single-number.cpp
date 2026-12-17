class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> counts;
        for (int num : nums) {
            counts[num]++;
        }
        for (auto& pair : counts) {
            if (pair.second == 1) {
                return pair.first;
            }
        }
        return -1;
    }
};