class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int l=0;
        int r=n-1;
        int ans=0;

        while(l<r){
            int w = r-l;
            int h = min(height[l], height[r]);
            int water=w*h;
            ans=max(ans, water);

            //jo height choti hai usko move karege
            if(height[l] < height[r]){
                l++;
            }
            else if(height[r] < height[l]) r--;
            else r--; //or l++ also fine
        }

        return ans;
    }
};