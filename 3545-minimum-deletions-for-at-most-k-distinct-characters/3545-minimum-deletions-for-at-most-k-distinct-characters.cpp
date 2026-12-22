class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26, 0);
        int cnt = 0;
        int ans = 0;
        for(char& ch: s){
            if(mp[ch - 'a']++ == 0)
                cnt++;
        }
        if(cnt <= k)
            return 0;
        sort(mp.begin(), mp.end());
        int diff = cnt - k;
        for(int i = 0; i < 26 && diff > 0; i++){
            if(mp[i] == 0){
                continue;
            }
            diff--;
            ans += mp[i];    
        }
        return ans;
    }
};