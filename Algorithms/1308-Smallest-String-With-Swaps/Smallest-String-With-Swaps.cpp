class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        // adj lst
        vector<vector<int>> graph(n);
        for (auto& p : pairs) {
            graph[p[0]].push_back(p[1]);
            graph[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, 0);

        for (int i = 0; i < n; i++) {
            if (visited[i]) continue;
            vector<int> indices;
            stack<int> st;
            string chars = "";
            st.push(i);
            visited[i] = 1;

            while (!st.empty()) {
                int cur = st.top();
                st.pop();
                indices.push_back(cur);
                for (int next : graph[cur]) {
                    if (!visited[next]) {
                        visited[next] = true;
                        st.push(next);
                    }
                }
            }

            for (int idx : indices) chars += s[idx];

            // sorting both
            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            for (int j = 0; j < indices.size(); j++) {
                s[indices[j]] = chars[j];
            }
        }

        return s;
    }
};