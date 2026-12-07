class Solution {
public:
    void helper(int index,vector<int>& candidates,int target,vector<int>&visited,vector<vector<int>>& ans,vector<int>& curr){
        if(target==0){
            ans.push_back(curr);
            return;
        }
        if(index==candidates.size())return;
        for(int i=index;i<candidates.size();i++){
            if(i>index && candidates[i]==candidates[i-1]) continue;
            if(visited[i]==0 && candidates[i]<=target){
                visited[i]=1;
                curr.push_back(candidates[i]);
                helper(i+1,candidates,target-candidates[i],visited,ans,curr);
                curr.pop_back();
                visited[i]=0;
            }
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>ans;
        vector<int>visited(candidates.size(),0);
        vector<int>curr;
        helper(0,candidates,target,visited,ans,curr);
        return ans;
    }
};