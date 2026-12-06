class Solution {
public:
    int longestCycleLen=-1;
    void dfs(int cycleLen, int node,vector<int>&visited,vector<int>&currPath,vector<int>&edges){
        cycleLen++;
        currPath[node]=cycleLen;
        visited[node]=1;
        int nbr=edges[node];
        if(nbr!=-1){
            if(visited[nbr]==0){
                dfs(cycleLen,nbr,visited,currPath,edges);
            }
            else{
                if(currPath[nbr]!=0){
                    int currCycleLen=currPath[node]-currPath[nbr]+1;
                    longestCycleLen=max(longestCycleLen,currCycleLen);
                }
            }
        }
        currPath[node]=0;
    }
    int longestCycle(vector<int>& edges) {
        vector<int>visited(edges.size());
        vector<int>currPath(edges.size());
        for(int i=0;i<edges.size();i++){
            if(visited[i]==0){
                dfs(0,i,visited,currPath,edges);
            }
        }
        return longestCycleLen;
    }
};