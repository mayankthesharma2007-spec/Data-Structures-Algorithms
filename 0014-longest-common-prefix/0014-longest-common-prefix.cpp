class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()){
            return "";
        }
        sort(strs.begin(), strs.end());
        int size = min(strs[0].size(), strs.back().size());
        string answer = "";
        for(int i = 0; i < size; i++){
            if(strs[0][i] != strs.back()[i]){
                return answer;
            }
            answer += strs[0][i];
        }
        return answer;
    }
};