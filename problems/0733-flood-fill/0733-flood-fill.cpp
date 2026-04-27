class Solution {
public:
    void dfs(vector<vector<int>>& image,int ele, int color, int sr, int sc){
        if(sr<0||sr>=image.size()||sc<0||sr>=image[0].size()||image[sr][sc]==color||image[sr][sc]!=ele)
            return;
        image[sr][sc]=color;
        dfs(image,ele,color,sr-1,sc);
        dfs(image,ele,color,sr,sc-1);
        dfs(image,ele,color,sr+1,sc);
        dfs(image,ele,color,sr,sc+1);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int ele=image[sr][sc];
        dfs(image,ele,color,sr,sc);
        return image;
    }
};