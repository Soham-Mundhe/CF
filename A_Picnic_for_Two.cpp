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
        int l,a,b;cin>>l>>a>>b;

        auto gcd = [](long long x, long long y) {
            while (y != 0) {
                long long r = x % y;
                x = y;
                y = r;
            }
            return x;
        };

        long long g1 = gcd(l,a);
        long long g2 = gcd(l,b);

        long long L = g1 / gcd(g1,g2) * g2;

        cout<<l/L<<endl;
    }
    
    

    
    return 0;
}



   
