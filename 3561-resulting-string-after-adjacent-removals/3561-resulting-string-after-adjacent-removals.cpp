class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i = 0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{ 
                int checker = abs(int(st.top()) - int(s[i]));
                if(checker == 1 || checker == 25){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
        }
        string answer;
        while(!st.empty()){
            answer.push_back(st.top());
            st.pop();
        }
        reverse(answer.begin(),answer.end());
        return answer;
    }
};