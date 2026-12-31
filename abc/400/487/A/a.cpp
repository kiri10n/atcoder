#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll A, B;
    cin >> A >> B;

    if(double(A) * 2.54 > B){
        cout << "A" << endl;
    } else {
        cout << "B" << endl;
    }
    return 0;
}