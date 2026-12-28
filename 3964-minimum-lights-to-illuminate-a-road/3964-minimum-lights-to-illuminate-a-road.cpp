class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> arr(n + 1);
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int mini = max(0, i - lights[i]);
                int maxi = min(n - 1, i + lights[i]);
                arr[mini]++;
                arr[maxi + 1]--;
            }
        }
        for(int i = 1; i < n; i++){
            arr[i] += arr[i - 1];
        }
        int i = 0;
        int ans = 0;
        while(i < n){
            int j = i + 1;
            int cnt = arr[i] == 0;
            while(j < n && arr[j] == 0){
                cnt++;
                j++;
            }
            i = j;
            ans = ans + (cnt + 2) / 3;
        }
        return ans;
    }
};