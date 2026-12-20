class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long count = 0;
        for(int i = 0;i<nums.size();i++){
            long long mini = INT_MAX;
            long long maxi = INT_MIN;
            for(int j = i;j<nums.size();j++){
                if(maxi<nums[j]){
                    maxi = nums[j];
                }
                if(mini > nums[j]){
                    mini = nums[j];
                }
                count+=(long long)maxi-mini;
            }
        }
        return count;
    }
};