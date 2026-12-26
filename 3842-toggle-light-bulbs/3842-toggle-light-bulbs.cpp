class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mpp;
        for(int i = 0;i<bulbs.size();i++){
            mpp[bulbs[i]]++;
        }
        vector<int> answer;
        for(auto it = mpp.begin();it!=mpp.end();it++){
            if(it->second%2!=0){
                answer.push_back(it->first);
            }
        }
        sort(answer.begin(),answer.end());
        return answer;
    }
};