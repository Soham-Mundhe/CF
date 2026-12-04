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
        int n;cin>>n;

        vector<int>a(n);

        for(int i = 0;i < n;i++){
            cin>>a[i];

            if(a[i] == 1) a[i]++;
        }

        for(int i = 1;i < n;i++){
            if(a[i] % a[i-1] == 0){
                a[i]++;
            }
        }

        for(int i = 0;i < n;i++){
            cout<<a[i]<<" ";
        }

        cout<<endl;
    }
    
    
    return 0;
}



   
