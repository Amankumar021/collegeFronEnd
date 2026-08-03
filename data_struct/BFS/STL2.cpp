#include<iostream>
#include<vector>
#include<queue>

using namespace std;
// int main(){

//     pair<int, string> p;
//     p = make_pair(101, "PraPHAT");
//     cout << p.first << ",";
//     cout << p.second ;
// } ;

int main(){
    vector<pair<int,string>>vp;
    vp.push_back({1,"arav"});
    vp.push_back({1,"aman"});
    vp.push_back({1,"ankit"});
    vp.push_back({1,"ankur"});

    for (int i = 0; i < vp.size(); i++)
    {
        pair<int,string> p;
        p = vp[i];
        cout << p.first << " ," << p.second << "\n";
    }
    
}
