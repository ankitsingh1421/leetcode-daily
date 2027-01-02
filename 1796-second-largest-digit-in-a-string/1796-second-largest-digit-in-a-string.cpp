class Solution {
public:
    int secondHighest(string s) {
        int ans = INT_MIN;
        set<int> numbers;
        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                int ascii = ch - 48;
                ans = max(ans, ascii);
                numbers.insert(ascii);
            }
        }
        if (numbers.size() == 1)
            return -1;
        int result = -1;
        for (auto x : numbers) {
            if (x < ans && result < x) {
                result = x;
            }
        }
        return result;
    }
};