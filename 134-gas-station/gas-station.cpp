class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int total_surplus = 0;
        int curr_tank = 0;
        int start = 0;

        for (int i = 0; i < n; i++) {
            int diff = gas[i] - cost[i];
            total_surplus += diff;
            curr_tank += diff;

            // Cannot reach i + 1 from current 'start' (or anything between start..i)
            if (curr_tank < 0) {
                start = i + 1;
                curr_tank = 0;
            }
        }

        return (total_surplus >= 0) ? start : -1;
    }
};