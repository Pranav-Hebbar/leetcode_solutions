class dsu{
public:
    vector<int> parent,rank;
    dsu(int n){
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++)
            parent[i]=i;   
    }

    int findparent(int node){
        if(node==parent[node])
            return node;
        parent[node]=findparent(parent[node]);
        return parent[node];
    }
    
    void uni(int u,int v){
        int pu=findparent(u);
        int pv=findparent(v);
        if(pu==pv)
            return;
        if(rank[pu]<rank[pv])
            parent[pu]=pv;
        else if(rank[pu]>rank[pv])
            parent[pv]=pu;
        else{
            parent[pu]=pv;
            rank[pv]++;
        }
    }
};
class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size()<n-1)
            return -1;
        dsu ds(n);
        for(auto &e:connections)
            ds.uni(e[0],e[1]);
        unordered_set<int> components;
        for(int i=0;i<n;i++)
            components.insert(ds.findparent(i));
        return components.size()-1;
    }
};