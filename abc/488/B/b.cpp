#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    string s;
    cin >> s;

    set<char> set_s;

    for(int i=0; i<s.size(); i++){
        set_s.insert(s.at(i));
    }

    string ans;
    for(auto x: set_s){
        cout << x;
    }

    cout << endl;


    return 0;
}