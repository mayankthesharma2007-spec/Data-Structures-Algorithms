class Solution {
public:
    vector<int> leftMax(vector<int> &height){
        vector<int> lefty(height.size(),0);
        int maxi = -1;
        for(int i = 0;i<height.size();i++){
            if(maxi<height[i]){
                lefty[i]=-1;
                maxi = height[i];
            }
            else{
                lefty[i]=maxi;
            }
        }
        return lefty;
    }
    vector<int> rightMax(vector<int> &height){
        vector<int> righty(height.size(),0);
        int maxi = -1;
        for(int i = height.size()-1;i>=0;i--){
            if(maxi<height[i]){
                righty[i]=-1;
                maxi = height[i];
            }
            else{
                righty[i]=maxi;
            }
        }
        return righty;
    }
    int trap(vector<int>& height) {
        int answer = 0;
        vector<int> lefty = leftMax(height);
        vector<int> righty = rightMax(height);
        for(int i = 0;i<height.size();i++){
            if(lefty[i]> height[i] && height[i]<righty[i]){
                answer+=min(lefty[i],righty[i])-height[i];
            }
        }
        return answer;
    }
};