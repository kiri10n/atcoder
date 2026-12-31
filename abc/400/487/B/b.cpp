#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll A, B;
    cin >> A >> B;

    if(A*2 <= B){
        cout << "-1" << endl;
        return 0;
    }

    double prev = A;
    double total = 0;
    ll count = 0;
    while(total < double(B)){
        total += prev;
        prev = prev*0.5;
        count++;
        // cout << total << " " << prev << " " << count << endl;
    }

    cout << count << endl;
    return 0;
}