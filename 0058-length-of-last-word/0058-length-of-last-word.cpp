class Solution {
public:
    int lengthOfLastWord(string s) {
        if(s.size()==1){
            return 1;
        }
        int i = -1;
        int j = -1;
        for(int k = 0;k<s.size();k++){
            if(i==-1 && s[s.size()-1-k]!=' '){
                i = k;
            }
            if(i!=-1 && s[s.size()-1-k]==' '){
                j=k;
                break;
            }
        }
        if(j==-1){
            return s.size()-i;
        }
        return j-i;
    }
};