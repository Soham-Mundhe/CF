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
bool isprime(int n){
    if(n < 2) return false;

    for(int i = 2;i*i <= n;i++){
        if(n % i == 0) return false;
    }

    return true;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;

    while(t--){
        int d;cin>>d;
        int p = d + 1;
        while(!isprime(p)) p++;
        int q = p + d;

        while(!isprime(q)){
            q++;
        }

        cout<<1LL*p*q<<endl;
        
    }
    
    
    return 0;
}



   
