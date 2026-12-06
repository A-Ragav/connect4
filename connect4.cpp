#include<bits/stdc++.h>
using namespace std;
int condition(vector<vector<char>>board){
    //horizontal and vertical
    for(int i=0;i<8;i++){
        for(int j=0;j<5;j++){
            if(board[i][j]==board[i][j+1]&&board[i][j+1]==board[i][j+2]&&board[i][j+2]==board[i][j+3]){
                if(board[i][j]=='X'){
                    return 1;
                }
                else if(board[i][j]=='O'){
                    return 2;
                }
            }
            if(board[j][i]==board[j+1][i]&&board[j+1][i]==board[j+2][i]&&board[j+2][i]==board[j+3][i]){
                if(board[j][i]=='X'){
                    return 1;
                }
                else if(board[j][i]=='O'){
                    return 2;
                }
            }
        }
    }
    // Top-left to bottom-right
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (board[i][j] != '_' &&
                board[i][j] == board[i+1][j+1] &&
                board[i][j] == board[i+2][j+2] &&
                board[i][j] == board[i+3][j+3]) {
                return (board[i][j] == 'X') ? 1 : 2;
            }
        }
    }
    for (int i = 3; i < 8; i++) {
        for (int j = 0; j < 5; j++) {
            if (board[i][j] != '_' &&
                board[i][j] == board[i-1][j+1] &&
                board[i][j] == board[i-2][j+2] &&
                board[i][j] == board[i-3][j+3]) {
                return (board[i][j] == 'X') ? 1 : 2;
            }
        }
    }
    return 0;
}
int main(){
    vector<vector<char>>board={
    {'_', '_','_','_','_','_','_','_'},
    {'_', '_','_','_','_','_','_','_'},
    {'_', '_','_','_','_','_','_','_'},
    {'_', '_','_','_','_','_','_','_'},
    {'_', '_','_','_','_','_','_','_'},
    {'_', '_','_','_','_','_','_','_'},
    {'_', '_','_','_','_','_','_','_'},
    {'_', '_','_','_','_','_','_','_'}};
    int m=1;
    while(m++){
        for(int i=0;i<8;i++){
            for(int j=0;j<8;j++){
                cout<<board[i][j]<<" ";
            }
            cout<<"\n";
        }
        cout<<"1 2 3 4 5 6 7 8\n";
        cout<<"Enter the column number(1-8)";
        int col;
        cin>>col;
        col--;
        int n=0;
        if(m%2==0){
            for(int i=7;i>=0;i--){
                if(board[i][col]=='_'){
                    board[i][col]='X';
                    break;
                }
            }
        }
        else{
            for(int i=7;i>=0;i--){
                if(board[i][col]=='_'){
                    board[i][col]='O';
                    break;
                }
            }
        }
        if(condition(board)==1){
            for(int i=0;i<8;i++){
                for(int j=0;j<8;j++){
                    cout<<board[i][j]<<" ";
                }
            cout<<"\n";
            }
            cout<<"X wins\n";
            break;
        }
        else if(condition(board)==2){
            for(int i=0;i<8;i++){
                for(int j=0;j<8;j++){
                    cout<<board[i][j]<<" ";
                }
            cout<<"\n";
            }
            cout<<"O wins\n";
            break;
        }
    }
}