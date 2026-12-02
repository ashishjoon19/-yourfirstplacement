class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();
        vector<pair<int, int>> projects(n);
        for (int i = 0; i < n; i++) {
            projects[i] = {capital[i], profits[i]};
        }

        // 1. Sort projects by required capital ascending
        sort(projects.begin(), projects.end());

        // 2. Max-heap to always grab the highest profit among unlocked projects
        priority_queue<int> pq;
        int idx = 0;

        for (int step = 0; step < k; step++) {
            // Unlock all projects affordable with current capital w
            while (idx < n && projects[idx].first <= w) {
                pq.push(projects[idx].second);
                idx++;
            }

            // If no project can be started, stop early
            if (pq.empty()) break;

            // Greedily take the most profitable project
            w += pq.top();
            pq.pop();
        }

        return w;
    }
};