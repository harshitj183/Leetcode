class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {

        multiset<int> st;

        for (int p : piles) {
            st.insert(p);
        }

        while (k--) {
            int s = *st.rbegin();

            st.erase(prev(st.end()));
            st.insert(s - s / 2);
        }

        int res = 0;

        for (int s : st) {
            res += s;
        }

        return res;
    }
};