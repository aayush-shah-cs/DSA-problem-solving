class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> storing = lights;

        vector<int> temp(n+1,0);

        for(int i=0;i<n;i++){
            if(lights[i] >0){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);

                temp[l]++;
                temp[r+1]--;
            }
        }
        vector<int> covered(n,0);

        int curr = 0;
        for(int i=0;i<n;i++){
            curr += temp[i];
            covered[i] = (curr > 0);
        }
        int ans = 0;
        int i=0;

        while(i<n){
            if(covered[i]){
                i++;
                continue;
            }
            int len = 0;
            while(i<n &&  !covered[i]){
                len++;
                i++;
            }
            ans += (len + 2)/3;
        }

        return ans;
    }
};