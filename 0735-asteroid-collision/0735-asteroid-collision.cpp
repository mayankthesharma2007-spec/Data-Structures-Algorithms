class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(int i = 0;i<asteroids.size();i++){
            if(st.empty()){
                st.push(asteroids[i]);
            }
            else if(st.top()>0 && asteroids[i]<0){
                if(abs(st.top())>abs(asteroids[i])){
                    continue;
                }
                else if(abs(st.top())==abs(asteroids[i])){
                    st.pop();
                }
                else{
                    bool alive = true;
                    while(!st.empty() && (st.top() > 0 && asteroids[i]<0)){
                        if(abs(st.top())<abs(asteroids[i])){
                            st.pop();
                        }
                        else if(abs(st.top())==abs(asteroids[i])){
                            st.pop();
                            alive = false;
                            break;
                        }
                        else{
                            alive = false;
                            break;
                        }
                    }
                    if(alive){
                        st.push(asteroids[i]);
                    }
                }
            }
            else{
                st.push(asteroids[i]);
            }
        }
        if(st.size()==0){
            return {};
        }
        vector<int> answer(st.size());
        for(int i = st.size()-1;i>=0;i--){
            answer[i]=st.top();
            st.pop();
        }
        return answer;
    }
};