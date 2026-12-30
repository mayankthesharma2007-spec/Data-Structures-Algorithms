class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        for(int i = 0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        for(int i = 0;i<arr.size();i++){
            if(mpp[arr[i]]==1){
                if(k==1){
                    return arr[i];
                }
                else{
                    k--;
                }
            }
        }
        return "";
    }
};