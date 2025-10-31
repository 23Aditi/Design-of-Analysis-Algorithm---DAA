#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

void print_grid(vector<vector<int>>& grid, int n){
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            cout << setw(4) << grid[i][j];
        }
        cout << endl;
    }
}
bool isSafe(vector<vector<int>>& grid,int n , int row , int col){
    for(int i = 0 ; i < col ; i++){
        if(grid[row][i]) return false;
    }
    int i = row,j=col;
    while(i>=0 && j>=0){
        if(grid[i][j]) return false;
        i--;j--;
    }
    i=row,j=col;
    while(i<n && j>=0){
        if(grid[i][j]) return false;
        i++;j--;
    }
    return true;
}


void backtracking(vector<vector<int>>& grid,int n,int col,vector<vector<vector<int>>>& ans, int& ct){
    if(col == n){
        ct++;
        ans.push_back(grid);
        return;
    }
    for(int i = 0 ; i < n ; i++){
        if(isSafe(grid,n,i,col)){
            grid[i][col]=1;
            backtracking(grid,n,col+1,ans,ct);
            grid[i][col] = 0;
        }
    }
}

bool OneSolbacktracking(vector<vector<int>>& grid,int n,int col){
    if(col == n){
        cout << "\n\nOne sol : \n";
        print_grid(grid,n);
        return true;
    }
    for(int i = 0 ; i < n ; i++){
        if(isSafe(grid,n,i,col)){
            grid[i][col]=1;
            if(OneSolbacktracking(grid,n,col+1)) return true;
            grid[i][col] = 0;
        }
    }
    return false;
}

int main(){
    int n;
    cout << "Enter number of queens (n<=10) : ";
    cin >> n;
    if(n<=3){
        cout << "Not possible !!!\n";return 0;
    }
    vector<vector<vector<int>>> ans;
    vector<vector<int>> grid(n,vector<int>(n,0));
    print_grid(grid,n);
    int ct=0;
    backtracking(grid,n,0,ans,ct);
    cout << "\n\nNo of solutions are : "<<ct<<endl;
    for(int i = 0 ; i < (int)ans.size(); i++){
        cout << "\nSolution number "<<i+1 << " is : \n";
        print_grid(ans[i],n);
    }
    OneSolbacktracking(grid,n,0);
}

