class Solution {
public:
    int find(int x, vector<int>& par){
        if(par[x] == x) return x;
        return par[x] = find(par[x], par);
    }

    bool check(int u, int v, vector<int>& par){
        int pu = find(u, par);
        int pv = find(v, par);

        if(pu == pv) return false;
        par[pu] = pv;
        return true;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        if(n != edges.size() + 1) return false;
        vector<int> par(n);
        for(int i=0; i<n; i++){
            par[i] = i;
        }

        for(auto &e : edges){
            if(!check(e[0], e[1], par)) return false;
        }
        return true;
    }
};
