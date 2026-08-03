#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main(){
    vector<vector<int>>vv(10,vector<int> (5,100)) ;

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; i < vv[i].size();j++){
            cout << vv[i][j]<< "";
            cout < "/n";

        }
        
    }
    
}