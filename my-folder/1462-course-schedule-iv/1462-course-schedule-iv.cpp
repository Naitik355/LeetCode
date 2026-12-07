class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        int n=prerequisites.size();
        vector<vector<int>>adjList(numCourses);
        for(int i=0;i<n;i++){
            int a=prerequisites[i][0];
            int b=prerequisites[i][1];
            adjList[a].push_back(b);
        }
        vector<int>indegree(adjList.size(),0);
        for(int i=0;i<adjList.size();i++){
            for(int&x:adjList[i]){
                indegree[x]++;
            }
        }
        vector<unordered_set<int>>pre(numCourses);
        queue<int>q;
        for(int i=0;i<adjList.size();i++){
            if(indegree[i]==0) q.push(i);
        }
        while(!q.empty()){
            int f=q.front();
            q.pop();
            for(int nbr:adjList[f]){
                pre[nbr].insert(f);
                for(int y:pre[f]){
                    pre[nbr].insert(y);
                }
                indegree[nbr]--;
                if(indegree[nbr]==0) q.push(nbr);
            }
        }
        vector<bool>ans;
        for(int i=0;i<queries.size();i++){
            int u=queries[i][0];
            int v=queries[i][1];
            if(pre[v].find(u)!=pre[v].end()) ans.push_back(true);
            else ans.push_back(false);
        }
        return ans;
    }
};