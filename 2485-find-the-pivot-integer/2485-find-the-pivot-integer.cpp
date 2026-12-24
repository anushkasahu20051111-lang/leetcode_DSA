class Solution {
public:
    int pivotInteger(int n) {
        int low = 1, high = n;
        while(low <= high) {
            int mid = low + (high - low) / 2;
            long long sum1 = (long long)mid * (mid + 1) / 2;
            long long sum2 = (long long)n * (n + 1) / 2;
            if(sum1 == sum2 - sum1 + mid) {
                return mid;
            }
            else if(sum1 < sum2 - sum1 + mid) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return -1;
    }
};