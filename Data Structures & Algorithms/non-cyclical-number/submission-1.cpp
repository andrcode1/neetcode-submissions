class Solution {
public:
    bool isHappy(int n) {
        if (n == 1) {
            return true;
        }

        std::unordered_set<int> seen;
        seen.insert(n);
        n = sumOfSquares(n);
        
        while (!seen.contains(n)) {
            if (n == 1) {
                return true;
            }
            seen.insert(n);
            n = sumOfSquares(n);
        }

        return false;
    }

private:
    int sumOfSquares(int n) {
        int sum = 0;
        while (n) {
            sum += (n % 10) * (n % 10);
            n = n / 10;
        }
        return sum;
    }
};
