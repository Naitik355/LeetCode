class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adjList(numCourses);
        for(int i=0;i<prerequisites.size();i++){
            int a=prerequisites[i][0];
            int b=prerequisites[i][1];
            adjList[b].push_back(a);
        }
        vector<int>indegree(adjList.size(),0);
        for(int i=0;i<adjList.size();i++){
            for(int& x:adjList[i]){
                indegree[x]++;
            }
        }
        queue<int>q;
        for(int i=0;i<adjList.size();i++){
            if(indegree[i]==0) q.push(i);
        }
        while(!q.empty()){
            int f=q.front();
            q.pop();
            for(int nbr:adjList[f]){
                indegree[nbr]--;
                if(indegree[nbr]==0)q.push(nbr);
            }
        }
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]!=0) return false; 
        }
        return true;
    }
};