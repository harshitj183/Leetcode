class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {

        multiset<int> st;

        for (int p : piles) {
            st.insert(p);
        }

        while (k--) {
            auto it = prev(st.end());

            int s = *it;

            st.erase(it);
            st.insert(s - s / 2);
        }

        int res = 0;

        for (int s : st) {
            res += s;
        }

        return res;
    }
};