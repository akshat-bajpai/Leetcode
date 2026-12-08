class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> degree;
        unordered_map<int, vector<int>> adj;

        for (auto& pair : pairs) {
            int start = pair[0];
            int end = pair[1];

            degree[start]++;
            degree[end]--;
            adj[start].push_back(end);
        }

        int start = pairs[0][0];

        for (auto& [key, value] : degree) {
            if (value == 1)
                start = key;
        }

        vector<int> stack = {start};
        vector<int> res;

        while (!stack.empty()) {
            int val = stack.back();

            if (adj[val].empty()) {
                res.push_back(stack.back());
                stack.pop_back();
            } else {
                int next = adj[val].back();
                adj[val].pop_back();
                stack.push_back(next);
            }
        }

        reverse(res.begin(), res.end());

        vector<vector<int>> ans;

        for (int i = 1; i < res.size(); i++) {
            ans.push_back({res[i - 1], res[i]});
        }

        return ans;
    }
};
