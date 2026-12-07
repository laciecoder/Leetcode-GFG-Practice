class Solution {
public:
    int minimumBuckets(string str) {
        int cnt = 0;
        for (char ch : str) {
            if (ch == 'H')
                cnt++;
            else
                cnt = 0;
            if (cnt > 2)
                return -1;
        }
        int n = str.size();
        if(n == 1 && str[0] == 'H')
            return -1;
        if(n == 1)
            return 0;
        if (n > 1 && (str[0] == str[1] && str[1] == 'H') ||
            (str[n - 1] == str[n - 2] && str[n - 1] == 'H'))
            return -1;
        cnt = 0;
        for (int i = 0; i < n; i++) {
            if (str[i] == 'H') {
                if (i - 1 >= 0 && str[i - 1] == 'F') {
                    continue;
                }
                if (str[i + 1] == 'H') {
                    cnt++;
                    continue;
                }
                str[i + 1] = 'F';
                cnt++;
            }
        }
        return cnt;
    }
};