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

    int n,m;cin>>n>>m;
    int ans = 0;
    for(int i = 0;i < 1000;i++){
        for(int j = 0;j < 1000;j++){
            if(i*i + j == n && j*j + i == m) ans++;
        }
    }

    cout<<ans<<endl;
    
    
    return 0;
}



   
