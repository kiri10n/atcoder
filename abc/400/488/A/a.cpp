#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    string s, t, u;
    cin >> s >> t >> u;

    if(s.at(0) == u.at(0) || s.at(1) == u.at(0)){
        if(t.at(0) == u.at(1) || t.at(1) == u.at(1)){
            cout << "Yes" << endl;
            return 0;
        }
    }
    cout << "No" << endl;
    return 0;
}