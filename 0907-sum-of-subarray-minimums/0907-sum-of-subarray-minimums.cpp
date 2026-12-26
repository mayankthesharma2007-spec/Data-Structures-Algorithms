class Solution {
public:
    vector<int> PSEE(vector<int>& arr) {
        vector<int> holder(arr.size());
        stack<int> st;
        for (int i = 0; i < arr.size(); i++) {
            if (st.empty()) {
                st.push(i);
                holder[i]=-1;
            } else {
                while (!st.empty() && arr[st.top()] > arr[i]) {
                    st.pop();
                }
                holder[i] = st.empty() ? -1 : st.top();
                st.push(i);
            }
        }
        return holder;
    }
    vector<int> NSE(vector<int>& arr) {
        stack<int> st;
        vector<int> answer(arr.size(), 0);
        for (int i = arr.size() - 1; i >= 0; i--) {
            if (st.empty()) {
                answer[i] = arr.size();
            } else {
                if (arr[st.top()] < arr[i]) {
                    answer[i] = st.top();
                } else {
                    while (!st.empty() && arr[st.top()] >= arr[i]) {
                        st.pop();
                    }
                    answer[i] = st.empty() ? arr.size() : st.top();
                }
            }
            st.push(i);
        }
        return answer;
    }
    int sumSubarrayMins(vector<int>& arr) {
        vector<int> nse;
        vector<int> psee;
        int mod = 1e9 + 7;
        int answer = 0;
        nse = NSE(arr);
        psee = PSEE(arr);
        for(int i = 0;i<arr.size();i++){
            int left = i - psee[i];
            int right = nse[i] - i;
            answer=(answer + (right*left*1LL*arr[i])%mod)%mod;
        }
        return answer;
    }
};