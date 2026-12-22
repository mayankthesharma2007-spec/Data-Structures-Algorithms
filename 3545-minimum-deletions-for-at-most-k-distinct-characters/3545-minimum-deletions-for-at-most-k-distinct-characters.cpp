class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> holder(26,0);
        for(int i = 0;i<s.size();i++){
            holder[int(s[i])-97]++;
        }
        sort(holder.begin(),holder.end());
        int j;
        for(int i = 0;i<=25;i++){
            if(holder[i]!=0){
                j=i;
                break;
            }
        }
        if(k >= 26-j){
            return 0;
        }
        else{
            int count = 0;
            int checker = 26-j;
            while(checker!=k){
                count+=holder[j];
                checker--;
                j++;
            }
            return count;
        }
        return -1;
    }
};