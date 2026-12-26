class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(int i=0;i<bulbs.size();i++){
            if(mp.find(bulbs[i]) != mp.end()){
                mp.erase(bulbs[i]);
            }
            else mp[bulbs[i]] = 1;
        }
        vector<int> result;
        for(auto val : mp){
            result.push_back(val.first);
        }
        sort(result.begin(),result.end());
        return result;
    }
};