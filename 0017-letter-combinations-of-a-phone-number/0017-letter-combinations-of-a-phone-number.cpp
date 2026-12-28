class Solution {
public:
    vector<string> answer;
    vector<string> st={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(string &curr, string digits, int index){
        if(curr.size()==digits.size()){
            answer.push_back(curr);
            return;
        }
        string letters = st[digits[index]-'0'];
        for(int i = 0;i<letters.size();i++){
            curr.push_back(letters[i]);
            solve(curr,digits,index+1);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        string curr;
        solve(curr,digits,0);
        return answer;
    }
};