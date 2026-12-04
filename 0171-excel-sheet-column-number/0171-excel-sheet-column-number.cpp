class Solution {
public:
    int titleToNumber(string columnTitle) {
        int answer = 0;
        for(int i = 0;i<columnTitle.size();i++){
            answer*=26;
            answer+=int(columnTitle[i])-64;
        }
        return answer;
    }
};