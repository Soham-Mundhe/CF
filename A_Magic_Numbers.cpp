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

    string n;cin>>n;

    int i = 0;

    while(i < n.size()){
        if(n.substr(i,3) == "144"){
            i += 3;
        }
        else if(n.substr(i,2) == "14"){
            i += 2;
        }else if(n[i] == '1'){
            i++;
        }else {
            cout<<"NO"<<endl;
            return 0;
        }
    }

    cout<<"YES"<<endl;
    
    
    return 0;
}



   
