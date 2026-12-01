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
        long long n;cin>>n;

        if(n < 4 || n % 2 != 0){
            cout<<-1<<endl;
        }else{
            long long mn = (n + 5)/6;
            long long mx = n / 4;

            cout<<mn<<" "<<mx<<endl;
        }
    }
    
    

    
    return 0;
}



   
