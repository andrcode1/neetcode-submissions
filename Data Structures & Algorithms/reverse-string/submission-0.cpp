class Solution {
public:
    void reverseString(vector<char>& s) {
        auto start = s.begin();
        auto end = s.rbegin();

        while (std::distance(s.begin(), start) < std::distance(s.begin(), std::prev(end.base()))) {
            std::iter_swap(start, end);
            start++;
            end++;
        }
    }
};