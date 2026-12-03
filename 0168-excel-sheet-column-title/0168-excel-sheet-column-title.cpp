class Solution {
public:
    string convertToTitle(int columnNumber) {
        string answer;
        if(columnNumber<= 26){
            answer.push_back((char)columnNumber + 64);
        }
        else{
            while(columnNumber>0){
                columnNumber--;
                answer.push_back((char) (columnNumber%26 + 65));
                columnNumber/=26;
            }
        }
        reverse(answer.begin(),answer.end());
        return answer;
    }
};