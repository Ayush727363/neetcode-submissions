class Solution {
public:

    int find(int x, vector<int>& par){
        if(par[x] == x) return x;
        return par[x] = find(par[x], par);
    }

    bool unite(int x, int y, vector<int>& par){
        int px = find(x, par);
        int py = find(y, par);

        if(px == py){
            return 0;
        }

        par[px] = py;
        return 1;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> par(n+1);
        for(int i=0; i<=n; i++){
            par[i] = i;
        }

        for(auto e: edges){
            if(!unite(e[0], e[1], par)){
                return e;
            }
        }
        return {};
    }
};
