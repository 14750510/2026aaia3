///week14-4.cpp 學習計畫 第五題
///leetcode 1232. Check if it is a Straight line
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int x0=coordinates[0][0],y0=coordinates[0][1];
        int x1=coordinates[1][0],y1=coordinates[1][1];
        int dx=x1-x0,dy=y1-y0;
        for(vector<int>p:coordinates){
            int x=p[0],y=p[1];
            if(dy*(x-x0)!=dx*(y-y0))return false;
        }
        return true;
    }
};
