class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for (const string& x : words) {
            ans += x;
            if (ans == s) {
                return true;
            }
            if (ans.size() > s.size() || s.compare(0, ans.size(), ans) != 0) {
                return false;
            }
        }
        return false;
    }
};