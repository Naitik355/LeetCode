class Solution {
public:
    bool bfs(int n,unordered_map<int,vector<int>>graph,int source,int destination){
        if(source==destination) return true;
        queue<int>q;
        vector<int>visited(n+1);
        q.push(source);
        visited[source]=1;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            for(int nbr:graph[x]){
                if(nbr==destination) return true;
                else{
                    if(visited[nbr]==0){
                        visited[nbr]=1;
                        q.push(nbr);
                    }
                }
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int,vector<int>>graph;
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            graph[a].push_back(b);
            graph[b].push_back(a);
        }
        return bfs(n,graph,source,destination);    
    }
};