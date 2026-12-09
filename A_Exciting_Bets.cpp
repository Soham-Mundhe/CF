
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

    int t;
    cin >> t;

    while(t--) {
        long long a,b;cin>>a>>b;

        if(a == b){
            cout<<0<<" "<<0<<endl;
        }else{
            long long d = abs(a - b);

            long long r = a % d;

            cout<<d<< " "<<min(r,d - r)<<endl;
        }
    }

    return 0;
}
