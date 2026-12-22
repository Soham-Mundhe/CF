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
        string s;cin>>s;

        int num = stoi(s);

        int ans = 0;

        int n = sqrt(num);

        if(num != n*n) {
            cout<<-1<<endl;
            continue;
        }

        if(n % 2 == 0){
            cout<<n/2<<" "<<n/2<<endl;
        }else cout<<n/2<<" "<<n/2 + 1<<endl;

        
    }
    
    
    return 0;
}



   
