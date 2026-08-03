#include<iostream>
#include<vector>
#include<string>
#include<queue>

using namespace std;

int main(){

    queue<pair<int, int>>q;

    q.push(make_pair(0,5));
    q.push(make_pair(1,8));
    q.push(make_pair(2,4));
    q.push(make_pair(3,6));
    q.push(make_pair(4,9));
    q.push(make_pair(5,10));

    auto p = q.front();
    while (!q.empty())
    {
        p= q.front();
        q.pop();
    }
    

    return 0;
}