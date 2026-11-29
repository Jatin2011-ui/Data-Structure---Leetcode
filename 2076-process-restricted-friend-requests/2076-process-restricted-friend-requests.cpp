/*
DSU -> disjoint Set Union - problem
*find()
*Union()
*/

class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x){
        if(x == parent[x])
            return x;
        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y){
        int x_parent = find(x);
        int y_parent = find(y);

        if(x_parent == y_parent)
            return;
        
        if(rank[x_parent] > rank[y_parent]){
            parent[y_parent] = x_parent;
        }else if(rank[x_parent] < rank[y_parent]){
            parent[x_parent] = y_parent;
        }else{
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.resize(n,0);

        for(int i=0;i<n;i++){
            parent[i] = i;
        }
        vector<bool> result;
        for(auto& request : requests){
            int u = request[0];
            int v = request[1];

            int rootU = find(u);
            int rootV = find(v);

            bool canbefriend = true;
            //if they are in difffernt group 
            if(rootU != rootV){
                for(auto& restriction : restrictions){
                    int rootX = find(restriction[0]);
                    int rootY = find(restriction[1]);

                    //one restriction person is in U's group, the outer in V's grp
                    if((rootX == rootU && rootY == rootV) || rootX == rootV && rootY == rootU){
                        canbefriend = false;
                        break;
                    }
                }
            }
            if(canbefriend)
                Union(u,v);
            result.push_back(canbefriend);
        }
        return result;
    }
};