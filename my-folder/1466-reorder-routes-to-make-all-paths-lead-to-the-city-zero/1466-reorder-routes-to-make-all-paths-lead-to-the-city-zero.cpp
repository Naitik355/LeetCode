class Solution {
public:

    void dfs(int node,vector<vector<int>>& forwardNbr,vector<vector<int>>& backwardNbr, int& ans,vector<int>&visited){
        visited[node]=1;
        for(int nbr:forwardNbr[node]){
            if(visited[nbr]==0){
                ans++;
                dfs(nbr,forwardNbr,backwardNbr,ans,visited);
            }
        }
        for(int nbr:backwardNbr[node]){
            if(visited[nbr]==0){  
                dfs(nbr,forwardNbr,backwardNbr,ans,visited);
            }
        }
  
    }
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<int>> forwardNbr(n),backwardNbr(n);
        vector<int>visited(n);
        for(int i=0;i<connections.size();i++){
            int a=connections[i][0];
            int b=connections[i][1];
            forwardNbr[a].push_back(b);
            backwardNbr[b].push_back(a);
        }
        int ans=0;
         dfs(0,forwardNbr,backwardNbr,ans,visited);
         return ans;
    }
};