class Solution {
public:
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long lab = lcm(a, b);
        long long lac = lcm(a, c);
        long long lbc = lcm(b, c);
        long long labc = lcm(lab, c);
        auto cnt = [&](long long x) -> long long {
            return x / a + x / b + x / c - x / lab - x / lac - x / lbc + x / labc;
        };

        long long start = 1, end = 2e9;
        while(start < end){
            long long mid = start + (end - start) / 2;
            if(cnt(mid) >= n){
                end = mid;
            }
            else{
                start = mid + 1;
            }
        }
        return start;

    }
};