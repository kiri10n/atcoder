#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll N;
    cin >> N;

    ll ans=0;
    if(N%2==0) ans = N/2;
    else ans = N/2 +1;

    cout << ans << endl;
    return 0;
}