class Solution {
public:
    string makeGood(string s) {
        stack<char> chars;

        for (char c : s) {
            if (chars.empty()) {
                chars.push(c);
                continue;
            }

            int prev = static_cast<int>(chars.top());
            int curr = static_cast<int>(c);

            if (abs(prev - curr) == 32) {
                chars.pop();
            } else {
                chars.push(c);
            }
        }

        string res;
        while (!chars.empty()) {
            res += chars.top();
            chars.pop();
        }
        std::reverse(res.begin(), res.end());

        return res;
    }
};
