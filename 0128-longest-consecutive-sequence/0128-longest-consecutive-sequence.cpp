class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for (auto it : nums) {
            st.insert(it);
        }

        int maxi = 0;

        for (auto it : st) {
            if (st.count(it - 1)) continue;

            int start = it;
            int len = 1;

            while (st.count(start + 1)) {
                start++;
                len++;
            }

            maxi = max(maxi, len);
        }

        return maxi;
    }
};