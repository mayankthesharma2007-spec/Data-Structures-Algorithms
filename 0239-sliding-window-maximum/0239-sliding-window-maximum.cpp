class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        if (k == 1) {
            return nums;
        }
        deque<int> dq;
        vector<int> answer;
        for (int i = 0; i < nums.size(); i++) {
            if (!dq.empty() && nums[dq.back()] < nums[i]) {
                while (!dq.empty() && nums[dq.back()] < nums[i]) {
                    dq.pop_back();
                }
            }
            dq.push_back(i);
            while (!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();
            }
            if (i >= k - 1) {
                answer.push_back(nums[dq.front()]);
            }
        }
        return answer;
    }
};