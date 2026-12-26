class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> hash(101,0);
        for(int i = 0;i<bulbs.size();i++){
            if(hash[bulbs[i]]==0){
                hash[bulbs[i]]++;
            }
            else{
                hash[bulbs[i]]--;
            }
        }
        vector<int> answer;
        for(int i = 1;i<=100;i++){
            if(hash[i]==1){
                answer.push_back(i);
            }
        }
        return answer;
    }
};