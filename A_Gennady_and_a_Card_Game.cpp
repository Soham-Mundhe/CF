#include<iostream>
#include<vector>
#include <numeric>
#include<set>
#include <algorithm>
#include <cctype>
#include <iomanip>
#include <queue>
#include <unordered_map>
#include <climits>
#include <unordered_set>
#include <ctype.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;cin>>s;

    vector<string>arr(5);
    for(int i = 0;i < 5;i++){
        cin>>arr[i];
    }
    bool ans = false;
    for(int i = 0;i < s.size();i++){
        for(int j = 0;j < arr.size();j++){
            for(char ch : arr[j]){
                if(s[i] == ch){
                    ans = true;
                    break;
                }
            }
        }
    }

    ans ? cout<<"YES"<<endl : cout<<"NO"<<endl;
    
    
    return 0;
}



   
