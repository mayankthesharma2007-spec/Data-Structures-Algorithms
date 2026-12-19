class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = s.size();
        string answer;
        for(int i = 0;i<words.size();i++){
            if(s.find(words[i])!=string::npos){
                k-=words[i].size();
                answer+=words[i];
                if(k==0 && answer==s){
                    return true;
                }
            }
            else{
                return false;
            }
        }
        return false;
    }
};