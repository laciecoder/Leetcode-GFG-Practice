class Solution {
public:
    int minimumBuckets(string str) {
        int n = str.size();
        int cnt = 0;

        for(int i = 0; i < n; i++){
            if(str[i] == 'H'){
                if(i + 1 < n && str[i + 1] == '.'){
                    i += 2;
                    cnt++;
                }
                else if(i - 1 >= 0 && str[i - 1] == '.')
                    cnt++;
                else
                    return -1;
            }
        }

        return cnt;
    }
};