class Solution {
public:
    vector<int> toposort(unordered_map<int, vector<int>>& adj, vector<int>& indegree, int numNodes){
        queue<int> que;

        //1.fill que, indegree with 0
        for(int i=0;i<numNodes;i++){
            if(indegree[i] == 0){
                que.push(i);
            }
        }
        //2. simple BFs
        vector<int> result;
        while(!que.empty()){
            int u = que.front();
            result.push_back(u);
            que.pop();

            for(int &v : adj[u]){
                indegree[v]--;

                if(indegree[v] == 0){
                    que.push(v);
                }
            }
        }
        return static_cast<int>(result.size()) == numNodes ? result : vector<int>();
    }


    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        //step1 (assign group number to all) 
        for(int i=0;i<n;i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }
        //step2 (make itemgraph and itemindegree) - for topological sorting
        unordered_map<int, vector<int>> itemGraph;
        vector<int> itemIndegree(n,0);
        for(int i=0;i<n;++i){
            itemGraph[i] = vector<int>();
        }
        //step3 ( make groupGraph and groupIndegree) - for topological sorting
        unordered_map<int, unordered_set<int>> groupEdges;
        unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(m,0);
        for(int i=0;i<m;++i){
            groupGraph[i] = vector<int>();
        }
        //step4 (fill itemgraph, itemdegree, groupgraph ,groupindegree)
        for(int i=0;i<n;i++){
            for(int prev: beforeItems[i]){
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                int prevItemGroup = group[prev];
                int currItemGroup = group[i];
                if(prevItemGroup != currItemGroup && groupEdges[prevItemGroup].insert(currItemGroup).second){
                groupGraph[prevItemGroup].push_back(currItemGroup);
                groupIndegree[currItemGroup]++;
}
            }
        }

        //step5 (call toposort for both graphs)
        vector<int> itemOrder = toposort(itemGraph, itemIndegree,n);
        vector<int> groupOrder = toposort(groupGraph, groupIndegree,m);

        if(itemOrder.empty() || groupOrder.empty()){
            return  vector<int>();
        }
        unordered_map<int, vector<int>> groupToItemsInOrder;
        for(int item : itemOrder){
            int itemgroup = group[item];
            groupToItemsInOrder[itemgroup].push_back(item);
        }
        vector<int> result;
        for(int group : groupOrder){
            result.insert(result.end(), groupToItemsInOrder[group].begin(), groupToItemsInOrder[group].end());
        }
        return result;
    }
};