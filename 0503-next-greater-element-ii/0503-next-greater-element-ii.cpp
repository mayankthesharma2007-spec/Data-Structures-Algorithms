class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> answer(nums.size());
        stack<int> st;
        for(int i = 2*nums.size()-1 ; i>= 0; i--){
            while(!st.empty() && st.top() <= nums[i%nums.size()]){
                st.pop();
            }
            if(i<nums.size()){
                answer[i] = st.empty()?-1 : st.top();
            }
            st.push(nums[i%nums.size()]);
        }  
        return answer;
    }
};