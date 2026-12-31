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
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

   
    string s,t;cin>>s>>t;

    int pos = 0;

    for(int i = 0;i < t.size();i++){
        if(s[pos] == t[i]) pos++;
    }

    cout<<pos + 1<<endl;
        

    
    
    return 0;
}



   
