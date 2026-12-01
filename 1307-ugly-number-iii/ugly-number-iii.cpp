#include <numeric>
#include <cmath>
#include <algorithm>

class Solution {
private:
    // Fixed: Returns long long to prevent division by zero or overflows in inclusion-exclusion math
    long long lcm(long long a, long long b) {
        if (a == 0 || b == 0) return 0;
        return std::abs((a / std::gcd(a, b)) * b);
    }

    // Fixed: All parameters changed to long long to prevent overflow during inclusion-exclusion addition/subtraction
    long long fcount(long long num, long long a, long long b, long long c) {
        long long ttla = num / a;
        long long ttlb = num / b;
        long long ttlc = num / c;
        
        long long ttla_b = num / lcm(a, b);
        long long ttla_c = num / lcm(a, c);
        long long ttlb_c = num / lcm(b, c);
        
        // Fixed: Added the triple intersection lcm(a, b, c) to satisfy the inclusion-exclusion principle
        long long ttla_b_c = num / lcm(a, lcm(b, c));
        
        return ttla + ttlb + ttlc - ttla_b - ttla_c - ttlb_c + ttla_b_c;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        // Using long long for boundaries to prevent mid-calculation overflow
        long long l = 1;
        long long r = 2000000000; // 2 * 10^9
        long long ans = 0;
        
        while (l <= r) {
            // Fixed: Standard way to avoid overflow during binary search midpoint calculation
            long long mid = l + (r - l) / 2;
            
            // Fixed: Changed standard binary search predicate logic to find the exact lower bound
            if (fcount(mid, a, b, c) >= n) {
                ans = mid;    // Track the current possible valid answer
                r = mid - 1;  // Look for a smaller value that still yields >= n numbers
            } else {
                l = mid + 1;  // Look in the upper half
            }
        }
        return static_cast<int>(ans);
    }
};
