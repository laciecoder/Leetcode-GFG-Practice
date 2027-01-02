class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(char ch: s){
            if(ch >= 'a' && ch <= 'z')
                continue;
            int val = ch - '0';
            if(val > first){
                second = first;
                first = val;
            }
            if(val > second && val != first){
                second = val;
            }
        }
        return second;
    }
};