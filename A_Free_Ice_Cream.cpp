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

    

   
        int n;cin>>n;
        long long x;cin>>x;
        int dis = 0;

        for(int i = 0;i < n;i++){
            char c;cin>>c;
            int a;cin>>a;
            if(c == '+') x += a;
            else if(c == '-'){
                if( x < a) dis++;
                else x -= a;
            }
        }

        cout<<x<<" "<<dis<<endl;
        
    
    
    
    return 0;
}



   
