class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == NULL) return NULL; // 1. Null check FIRST

        map<int, vector<int>> adj;
        int firstnode = node->val;

        queue<Node*> q;
        q.push(node);
        adj[firstnode] = {}; // 2. Marks start node visited & handles isolated single node [[]]

        while (!q.empty()) {
            Node* curr = q.front(); // 4. Avoid shadowing 'node'
            q.pop();

            for (auto it : curr->neighbors) {
                adj[curr->val].push_back(it->val);
                if (adj.find(it->val) == adj.end()) { // 3. Flip != to ==
                    adj[it->val] = {}; // Mark visited immediately when pushing
                    q.push(it);
                }
            }
        }

        // Create map of value to its address for each node
        map<int, Node*> m;
        for (auto it : adj) {
            int val = it.first;
            m[val] = new Node(val);
        }

        // Connect neighbors one by one
        for (auto it : adj) {
            Node* curr = m[it.first];
            for (auto v : it.second) {
                curr->neighbors.push_back(m[v]);
            }
        }

        return m[firstnode];
    }
};