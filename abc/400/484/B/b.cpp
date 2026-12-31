#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll K;
    cin >> K;
    ll max = 0;
    ll min = 9;
    for(ll i=0;i<K;i++){
        ll a;
        cin >> a;
        if(a>max) max=a;
        if(a<min) min=a;
    }

    ll ans=-1;
    if(max==9) ans=min;

    cout << ans << endl;
    return 0;
}