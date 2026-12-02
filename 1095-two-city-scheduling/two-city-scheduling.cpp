// class Solution {
//     private:
//     int res;
//     void find(vector<vector<int>>& costs,int idx,int A,int B,int a,int b,int &n){
//         if(idx>=n ){
//             if(a==n/2 && b== n/2){
//                 res=min(res,A+B);
//             }
//             return;
//         }
//         //city a
//         if(a<n/2)
//             find(costs,idx+1,A+costs[idx][0],B,a+1,b,n);
//         //city b
//         if(b<n/2)
//             find(costs,idx+1,A,B+costs[idx][1],a,b+1,n);
//     }
// public:
//     int twoCitySchedCost(vector<vector<int>>& costs) {
//         int n=costs.size();
//         res=INT_MAX;
//         find(costs,0,0,0,0,0,n);
//         return res;
//     }
// };
// /*
// i think recursion will work like for each person there is only 2 options a or b
// */
class Solution {
private:
    int dp[105][55]; // Since 2*N <= 100 on LeetCode (N <= 50)

    int solve(vector<vector<int>>& costs, int idx, int a, int half) {
        int totalPeople = costs.size();
        
        // Base case: all people assigned
        if (idx == totalPeople) {
            return 0;
        }

        // Return cached result if already computed
        if (dp[idx][a] != -1) {
            return dp[idx][a];
        }

        int b = idx - a; // Number of people already sent to City B
        int ans = 1e9;   // Safe infinity (avoids INT_MAX + cost overflow)

        // Choice 1: Send person idx to City A
        if (a < half) {
            ans = min(ans, costs[idx][0] + solve(costs, idx + 1, a + 1, half));
        }

        // Choice 2: Send person idx to City B
        if (b < half) {
            ans = min(ans, costs[idx][1] + solve(costs, idx + 1, a, half));
        }

        return dp[idx][a] = ans;
    }

public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        memset(dp, -1, sizeof(dp));
        int half = costs.size() / 2;
        return solve(costs, 0, 0, half);
    }
};