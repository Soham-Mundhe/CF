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
        vector<int>arr(7);

        for(int i = 0;i < 7;i++){
            cin>>arr[i];
        }

        sort(arr.begin(),arr.end());

        for(int i = 0;i < 6;i++){
            arr[i] = -1 * arr[i];
        }

        int ans = 0;

        for(int x : arr){
            ans += x;
        }

        cout<<ans<<endl;
    }
    
    return 0;
}



   
