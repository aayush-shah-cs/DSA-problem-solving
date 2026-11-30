class Solution {
public:
    int MOD = 1e9+7;
    int countValidStrings(int n, int k) {
        long long ans=1;
        int alpha=26;
        for(int i=0;i<n;i++){
            if(i < k){
                ans = (ans*26)%MOD;
            }
            else ans = (ans*25)%MOD;
        }
        return ans;
    }
};