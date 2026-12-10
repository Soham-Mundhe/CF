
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

    int n;cin>>n;

    vector<vector<int>>arr(n,vector<int>(n,1));

    int mx = 1;

    for(int i = 1;i<n;i++){
        for(int j = 1;j < n;j++){

            arr[i][j] = arr[i -1][j] + arr[i][j-1];

            mx = max(mx,arr[i][j]);
        }
    }

    cout<<mx<<endl;

    return 0;
}
