class Solution {
public:
    vector<int> parent;
    int find(int x){
        if(x == parent[x]){
            return x;
        }
        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y){
        int px = find(x);
        int py = find(y);

        if(px != py){
            parent[px] = py;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);

        for(int i = 0; i < n; i++){
            parent[i] = i;
        }

        for(auto &p: pairs){
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> mp;
        for(int i = 0; i < n; i++){
            mp[find(i)].push_back(i);
        }

        for(auto &it: mp){
            vector<int> indices = it.second;
            string temp = "";

            for(auto idx: indices){
                temp += s[idx];
            }
            sort(temp.begin(), temp.end());
            for(int i = 0; i < indices.size(); i++){
                s[indices[i]] = temp[i];
            }
        }
        return s;
    }
};