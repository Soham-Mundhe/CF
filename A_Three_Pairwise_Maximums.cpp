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
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;

    while(t--){
        long long x,y,z;
        cin>>x>>y>>z;

        long long a = min(x,y);
        long long b = min(x,z);
        long long c = min(z,y);

        if(max(a,b) == x && max(a,c) == y && max(b,c) == z){
            cout<<"YES"<<endl;
            cout<<a<<" "<<b<<" "<<c<<endl;
        }else cout<<"NO"<<endl;

    }
    
    return 0;
}



   
