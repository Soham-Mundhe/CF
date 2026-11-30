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
        string s;cin>>s;

        int m;cin>>m;
        string b,c;cin>>b>>c;

        deque<char>dq;

        for(char c : s){
            dq.push_back(c);
        }

        for(int i = 0;i < m;i++){
            if(c[i] == 'V'){
                dq.push_front(b[i]);
            }else{
                dq.push_back(b[i]);
            }


        }

        for(char c : dq){
            cout<<c;
        }

        cout<<endl;


        
    }
    
    

    
    return 0;
}



   
