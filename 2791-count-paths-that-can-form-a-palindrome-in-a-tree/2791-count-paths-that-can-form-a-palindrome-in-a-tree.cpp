class Solution {
public:

    void dfs(int node, int currMask,
             vector<vector<int>>& adj,
             vector<int>& mask,
             string& s)
    {
        mask[node] = currMask;

        for(int child : adj[node])
        {
            int newMask = currMask ^ (1 << (s[child] - 'a'));

            dfs(child, newMask, adj, mask, s);
        }
    }

    long long countPalindromePaths(vector<int>& parent, string s)
    {
        int n = parent.size();

        vector<vector<int>> adj(n);

        for(int i = 1; i < n; i++)
        {
            adj[parent[i]].push_back(i);
        }

        vector<int> mask(n, 0);

        // DFS starting from root
        dfs(0, 0, adj, mask, s);

        unordered_map<int, long long> freq;

        long long ans = 0;

        for(int i = 0; i < n; i++)
        {
            int state = mask[i];

            // Case 1: Zero odd frequencies
            ans += freq[state];

            // Case 2: Exactly one odd frequency
            for(int d = 0; d < 26; d++)
            {
                int target = state ^ (1 << d);

                ans += freq[target];
            }

            freq[state]++;
        }

        return ans;
    }
};