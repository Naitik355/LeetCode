class Solution {
public:
    vector<int> dx={0,1,0,-1};
    vector<int> dy={-1,0,1,0};
    int r,c;
    void dfs(vector<vector<int>>& image,int i,int j,int color,int org_color){
        if(i<0 || j<0 || i>=r||j>=c||image[i][j]!=org_color) return;
        image[i][j]=color;
        for(int k=0;k<4;k++){
            int ii=i+dx[k];
            int jj=j+dy[k];
            dfs(image,ii,jj,color,org_color);
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        r=image.size();
        c=image[0].size();
        int org_color=image[sr][sc];
        if(org_color==color) return image;
        dfs(image,sr,sc,color,org_color);
        return image;
    }
};