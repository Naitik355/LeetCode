class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<int>> forwardNbr(n), backwardNbr(n);
        vector<int>visited(n,0);
        for(int i=0;i<connections.size();i++){
            int a=connections[i][0];
            int b=connections[i][1];
            forwardNbr[a].push_back(b);
            backwardNbr[b].push_back(a);
        }
        int ans=0;
        queue<int>q;
        q.push(0);
        visited[0]=1;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            for(int nbr:forwardNbr[x]){
                if(visited[nbr]==0){
                    ans++;
                    visited[nbr]=1;
                    q.push(nbr);
                }
            }
            for(int nbr:backwardNbr[x]){
                if(visited[nbr]==0){
                    visited[nbr]=1;
                    q.push(nbr);
                }
            }
        }
        return ans;
    }
};