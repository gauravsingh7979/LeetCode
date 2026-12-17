class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();

        // Use vector instead of VLA
        vector<int> freq(n + 1, 0);

        // Count frequency
        for(int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        vector<int> result;

        // Find duplicates
        for(int i = 1; i <= n; i++) {
            if(freq[i] == 2) {
                result.push_back(i);
            }
        }

        return result;
    }
};