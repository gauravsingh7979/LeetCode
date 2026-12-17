class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if (magazine.length() < ransomNote.length()) {
            return false;
        }
        unordered_map<char, int> counts;
        for (char c : magazine) {
            counts[c]++;
        }
        for (char c : ransomNote) {
            if (counts.find(c) == counts.end() || counts[c] == 0) {
                return false;
            }
            counts[c]--;
        }
        
        return true;
    }
};