class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        unordered_map<char, int> mp;

        int maxi=0;
        int l=0;
        int r=0;
        while(r < n){
            if(mp.count(s[r])){
                l=max(l,mp[s[r]]+1);
            }
            maxi=max(maxi, r-l+1);
            mp[s[r]]=r;
            r++;
        }

        return maxi;
    }
};