class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        unordered_map<string,int> mp;
        for (auto& w : words) mp[w]++;
        int res = 0; bool center = false;
        for (auto& [w, c] : mp) {
            string r = {w[1], w[0]};
            if (w == r) {
                res += c / 2 * 4;
                if (c % 2) center = true;
            } else if (w < r && mp.count(r)) {
                res += min(c, mp[r]) * 4;
            }
        }
        return res + (center ? 2 : 0);
    }
};