#include<iostream>
#include<math.h>
#include<bits/stdc++.h>

using namespace std;

int main(){
    string s = "11010";
    // vector<int> ans;
    int digit=0;

    // for (int i = 0; i < s.length(); i++)
    // {
    //     int dig = s[i] -'0';
    //     ans.push_back(dig);
    // }
    
    class Solution {
public:
    int numSteps(string s) {
        int digit =0;
        int count =0;
        int k=0;
        vector<int> ans;
        for(int i =0; i<s.length(); i++){
            int dig = s[i]-'0';
            ans.push_back(dig);
        }
        for(int i =0; i<ans.size(); i++){
            digit += ans[i]*pow(2,i);
        }
        while(digit>1){
            if(digit%2==0){
                count++;
                digit/=2;
            }else{
                digit+=1;
                count++;
            }
        }
    return count;
    }
};
}