class Solution {
public:

    bool check(char c, char s) {
        return abs(s - c) == 1 || abs(s - c) == 25;
    }

    string resultingString(string s) {
        string res = "";

        for (int i = 0; i < s.size(); i++) {

            if (!res.empty() && check(res.back(), s[i])) {
                res.pop_back();
            }
            else {
                res.push_back(s[i]);
            }
        }

        return res;
    }
};