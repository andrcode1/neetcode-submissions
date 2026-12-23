class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if (p.size() > s.size()) {
            return {};
        }
        
        std::array<int, 26> pCharCount{};
        for (char c : p) {
            pCharCount[c - 'a']++;
        }

        std::array<int, 26> windowCharCount{};
        
        for (int i = 0; i < p.size() - 1; ++i) {
            char c = s.at(i);
            windowCharCount[c - 'a']++;
        }

        int left = 0;
        std::vector<int> resIdx;
        for (int right = p.size() - 1; right < s.size(); ++right) {
            windowCharCount[s.at(right) - 'a']++;

            if (pCharCount == windowCharCount) {
                resIdx.push_back(left);
            }

            windowCharCount[s.at(left) - 'a']--;
            left++;
        }

        return resIdx;
    }
};