class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n=colors.size();
        vector<vector<int>>graph(n);
        vector<int>indegree(n);
        int ans=0;
        vector<vector<int>>cnt(n,vector<int>(26));
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            graph[a].push_back(b);
            indegree[b]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        int processed=0;
        while(!q.empty()){
            int f=q.front();
            q.pop();
            processed++;
            cnt[f][colors[f]-'a']++;
            ans=max(ans,cnt[f][colors[f]-'a']);
            for(int nbr:graph[f]){
                indegree[nbr]--;
                if(indegree[nbr]==0){
                    q.push(nbr);
                }
            
                for(int j=0;j<26;j++){
                    cnt[nbr][j]=max(cnt[nbr][j],cnt[f][j]);
                }
            }
        }
        return processed==n?ans:-1;
    }
};