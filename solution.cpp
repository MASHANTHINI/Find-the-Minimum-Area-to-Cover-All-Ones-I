class Solution {
public:
    int minimumArea(vector<vector<int>>& grid) {
        int firstrow=INT_MAX,firstcol=INT_MAX,lastcol=INT_MIN,lastrow=INT_MIN;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    firstrow=min(firstrow,i+1);//in which row the first 1 present
                    firstcol=min(firstcol,j+1);// in which col the first present
                    lastrow=max(lastrow,i+1);//last row where 1 present
                    lastcol=max(lastcol,j+1);//last col where 1 present

                }
            }
        }
        int len=lastrow-firstrow+1;
        int wid=lastcol-firstcol+1;
        return len*wid;
    }
};
