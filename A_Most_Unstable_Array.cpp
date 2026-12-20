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
        int n,m;cin>>n>>m;

        if(n == 1) cout<<0<<endl;
        else if(n == 2) cout<<m<<endl;
        else cout<<2*m<<endl;


    }
    
    
    return 0;
}



   
