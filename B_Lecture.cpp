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

    int n,m;cin>>n>>m;

    unordered_map<string,string>mp;

    for(int i = 0;i < m;i++){
        string a,b;cin>>a>>b;

        mp[a]= b;
    }

    for(int i = 0;i < n;i++){
        string word;cin>>word;

        string tar = mp[word];

        if(word.size() <= tar.size()) cout<<word;

        else cout<<tar;

        cout<<" ";
    }

    cout<<endl;
    
    
    return 0;
}



   
