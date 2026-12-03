class Solution {
public:
    vector<int> topoSort(vector<vector<int>> &adj){
        int n = adj.size();

        vector<int> indegree(n, 0);
        for(int i = 0; i < n; i++){
            for(int next: adj[i]){
                indegree[next]++;
            }
        }

        queue<int> q;
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        vector<int> ans;
        while(!q.empty()){
            int front = q.front();
            q.pop();
            ans.push_back(front);

            for(int next: adj[front]){
                indegree[next]--;
                if(indegree[next] == 0){
                    q.push(next);
                }
            }
        }
        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);
        for(int i = 0; i < n; i++){
            for(int prev: beforeItems[i]){
                itemGraph[prev].push_back(i);
                if(group[prev] != group[i]){
                    groupGraph[group[prev]].push_back(group[i]);
                }
            }
        }

        vector<int> itemOrder = topoSort(itemGraph);
        vector<int> groupOrder = topoSort(groupGraph);
        if(itemOrder.size() != n || groupOrder.size() != m){
            return {};
        }

        vector<vector<int>> groupedItem(m);
        for(int item: itemOrder){
            groupedItem[group[item]].push_back(item);
        }

        vector<int> ans;
        for(int g: groupOrder){
            for(int item: groupedItem[g]){
                ans.push_back(item);
            }
        }
        return ans;
    }
};