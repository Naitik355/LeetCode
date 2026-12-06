class Solution {
public:
    bool dfs(int node,vector<vector<int>>& graph,vector<int>& visited,vector<int>& currPath){
        visited[node]=1;
        currPath[node]=1;
        for(int nbr:graph[node]){
            if(visited[nbr]==0){
                if(dfs(nbr,graph,visited,currPath)) return true;
            }
            else{
                if(currPath[nbr]==1) return true;
            }
        }
        currPath[node]=0;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int>visited(graph.size());
        vector<int>currPath(graph.size());
        for(int i=0;i<graph.size();i++){
            if(visited[i]==0){
                dfs(i,graph,visited,currPath);
            }
        }
        vector<int>res;
        for(int i=0;i<currPath.size();i++){
            if(currPath[i]==0) res.push_back(i);
        }
        return res;
    }
};