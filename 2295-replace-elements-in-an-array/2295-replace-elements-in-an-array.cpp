class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        for(int i = 0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        for(int i = 0;i<operations.size();i++){
            if(mpp.find(operations[i][0])!=mpp.end()){
                int k = mpp[operations[i][0]];
                mpp.erase(operations[i][0]);

                mpp[operations[i][1]]=k;
            }
        }
        for(auto it = mpp.begin();it!=mpp.end();it++){
            nums[it->second] = it->first;
        }
        return nums;
    }
};