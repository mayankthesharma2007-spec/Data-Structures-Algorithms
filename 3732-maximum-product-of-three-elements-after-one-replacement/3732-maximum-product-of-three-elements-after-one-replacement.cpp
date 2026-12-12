class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi1 = INT_MIN;
        int maxi2 = INT_MIN;
        for(int i = 0;i<nums.size();i++){
            int val = abs(nums[i]);
            if(val>maxi1){
                maxi2 = maxi1;
                maxi1 = val;
            }
            else if(val>maxi2 && val<=maxi1){
                maxi2 = val;
            }
        }
        return (long long)maxi1*maxi2*100000LL;
    }
};