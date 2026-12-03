class Solution {
public:
    bool check(vector<vector<char>>& grid, int & n, int x, int y){
        int d = abs(x - y);
        int m = n - d;
        int a,b;
        if(x>y){
            b=0;
            a=d;
        }
        else if(y>x){
            a=0;
            b=d;
        }else{
            a=0;
            b=0;
        }
        for(int i=0;i<m;i++){
            if(a==x && b==y){
                a++;
                b++;
                continue;
            }
            if(grid[a][b] == 'Q')return false;
            a++;
            b++;
        }

        for(int i=0;i<n;i++){
            if(i==y)continue;
            if(grid[x][i]=='Q')return false;
        }
        for(int i=0;i<n;i++){
            if(i==x)continue;
            if(grid[i][y]=='Q')return false;
        }
        int s = x + y;
        if(s < n){
            a = 0;
            b = s;
            m = s+1;
        }else{
            a = s-(n-1);
            b = n-1;
            m = 2*n-1-s;
        }
        for(int i=0;i<m;i++){
            if(a==x && b==y){
                b--;
                a++;
                continue;
            }
            if(grid[a][b] == 'Q')return false;
            b--;
            a++;
        }

        return true;
    }
    void nQueens(vector<vector<char>>& grid, int row, int& n, vector<vector<string>>& ans){
        if(row==n){
                vector<string> temp;
                for(int j=0;j<n;j++){
                    string str = "";
                    for(int k=0;k<n;k++){
                        str+= grid[j][k];
                    }
                    temp.push_back(str);
                }
                ans.push_back(temp);
                return;
            }
        for(int i=0;i<n;i++){
            if(check(grid, n, row, i)){
                grid[row][i] = 'Q';
                nQueens(grid, row+1, n, ans);
                grid[row][i] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n){
        vector<vector<char>> grid(n, vector<char>(n,'.'));
        vector<vector<string>> ans;
        nQueens(grid, 0, n, ans);
        return ans;
    }
};