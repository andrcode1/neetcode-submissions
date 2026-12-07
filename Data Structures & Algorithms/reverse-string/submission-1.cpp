class Solution {
public:
    void reverseString(vector<char>& s) {
        auto start = s.begin();
        auto end = s.rbegin();

        while (start < std::prev(end.base())) {
            std::iter_swap(start, end);
            start++;
            end++;
        }
    }
};