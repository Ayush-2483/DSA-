class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& g){
        int m = g.size(), n = g[0].size(), best = 0;

    auto area = [&](auto&& go, int i, int j) -> int {
    if (i < 0 || i >= m || j < 0 || j >= n || !g[i][j])
        return 0;

     g[i][j] = 0;

    return 1 + go(go, i + 1, j)
             + go(go, i - 1, j)
             + go(go, i, j + 1)
             + go(go, i, j - 1);
};

for(int i = 0; i < m; ++i){
    for(int j = 0; j < n; ++j){
        best = max(best, area(area, i, j));
    }
}

return best;
    }
};