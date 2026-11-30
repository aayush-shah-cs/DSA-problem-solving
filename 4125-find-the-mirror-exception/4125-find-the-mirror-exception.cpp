class Solution {
public:
    int check(int val){
        string s = to_string(val);
        reverse(s.begin(),s.end());
        return stoi(s);
    }
    int findMirrorException(vector<int>& nums) {
        
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<nums.size();i++){
            if(mp.find(check(nums[i])) == mp.end()){
                return nums[i];
            }
        }
        return -1;
    }
};