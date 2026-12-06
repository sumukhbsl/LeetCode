class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> pref(n);
        vector<int> suf(n);

        int p=1;

        for(int i=0; i<n; i++){
            pref[i]=p;
            p=p*nums[i];
        }
        p=1;
        for(int i=n-1; i>=0; i--){
            suf[i]=p;
            p=p*nums[i];
        }
        vector<int> ans(n);
        for(int i=0; i<n; i++){
            ans[i]=pref[i]*suf[i];
        }
        return ans;
    }
};