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

    int t;cin>>t;

    while(t--){
        int l,r,d,u;cin>>l>>r>>d>>u;

        if(l == r && r == d && d == u){
            cout<<"YES"<<endl;
        }else cout<<"NO"<<endl;
    }
    
    

    
    return 0;
}



   
