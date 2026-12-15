// You are given a 0-indexed m x n binary matrix land where a 0 represents a hectare of forested land and a 1 represents a hectare of farmland.

// To keep the land organized, there are designated rectangular areas of hectares that consist entirely of farmland. These rectangular areas are called groups. No two groups are adjacent, meaning farmland in one group is not four-directionally adjacent to another farmland in a different group.

// land can be represented by a coordinate system where the top left corner of land is (0, 0) and the bottom right corner of land is (m-1, n-1). Find the coordinates of the top left and bottom right corner of each group of farmland. A group of farmland with a top left corner at (r1, c1) and a bottom right corner at (r2, c2) is represented by the 4-length array [r1, c1, r2, c2].

// Return a 2D array containing the 4-length arrays described above for each group of farmland in land. If there are no groups of farmland, return an empty array. You may return the answer in any order.

 

// Example 1:


// Input: land = [[1,0,0],[0,1,1],[0,1,1]]
// Output: [[0,0,0,0],[1,1,2,2]]
// Explanation:
// The first group has a top left corner at land[0][0] and a bottom right corner at land[0][0].
// The second group has a top left corner at land[1][1] and a bottom right corner at land[2][2].
// Example 2:


// Input: land = [[1,1],[1,1]]
// Output: [[0,0,1,1]]
// Explanation:
// The first group has a top left corner at land[0][0] and a bottom right corner at land[1][1].
// Example 3:


// Input: land = [[0]]
// Output: []
// Explanation:
// There are no groups of farmland.
 

// Constraints:

// m == land.length
// n == land[i].length
// 1 <= m, n <= 300
// land consists of only 0's and 1's.
// Groups of farmland are rectangular in shape.


// Hint 1
// Since every group of farmland is rectangular, the top left corner of each group will have the smallest x-coordinate and y-coordinate of any farmland in the group.
// Hint 2
// Similarly, the bottom right corner of each group will have the largest x-coordinate and y-coordinate of any farmland in the group.
// Hint 3
// Use DFS to traverse through different groups of farmlands and keep track of the smallest and largest x-coordinate and y-coordinates you have seen in each group.



#include<bits/stdc++.h>
using namespace std;

void dfs(int row, int col,vector<vector<int>>&visited,
    vector<vector<int>>&land,int &minX,int &minY,int &maxX,int &maxY){
        int m=land.size();
        int n=land[0].size();

        visited[row][col]=1;
          minX=min(minX,row);
          minY=min(minY,col);
          maxX=max(maxX,row);
          maxY=max(maxY,col);
        vector<int>delRow={-1,0,1,0};
        vector<int>delCol={0,1,0,-1};

        for(int i=0;i<4;i++){
            int nRow=delRow[i]+row;
            int nCol=delCol[i]+col;
            if(nRow>=0&&nRow<m&&nCol>=0&&nCol<n&&land[nRow][nCol]==1
            &&!visited[nRow][nCol]){
                dfs(nRow,nCol,visited,land,minX,minY,maxX,maxY);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>ans;
        vector<vector<int>>visited(m,vector<int>(n,0));

        
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1&&!visited[i][j]){
                     int minX=INT_MAX;
                     int minY=INT_MAX;
                     int maxX=INT_MIN;
                     int maxY=INT_MIN;
                     vector<int>temp;
                     dfs(i,j,visited,land,minX,minY,maxX,maxY);
                     if(minX!=INT_MAX&&minY!=INT_MAX
                     &&maxX!=INT_MIN&&maxY!=INT_MIN){
                        
                        temp.push_back(minX);
                        temp.push_back(minY);
                        temp.push_back(maxX);
                        temp.push_back(maxY);
                        ans.push_back(temp);
                     }
                }
            }
        }
        return ans;
    }

    int main(){
        int m,n;
        cin>>m>>n;
        vector<vector<int>>land(m,vector<int>(n));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>land[i][j];
            }
        }
        vector<vector<int>>ans=findFarmland(land);
        for(auto arr:ans){
            for(auto it:arr){
                cout<<it<<" ";
            }
            cout<<endl;
        }
        return 0;
    }