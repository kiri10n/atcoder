#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll N;
    cin >> N;

    vector<ll> A(N);
    for(ll i=0;i<N;i++) cin >> A[i];

    vector<ll> S(N, 0);
    // vector<ll> T(N, 0); // Sのコピー
    // Sのi番目以前の値の最大値
    vector<ll> S_max_left(N);
    // Sのi番目以降の値の最大値
    vector<ll> S_max_right(N);
    // Sのi番目以前の値の最小値
    vector<ll> S_min_left(N);
    // Sのi番目以降の値の最小値
    vector<ll> S_min_right(N);
    S[0]=A[0];
    for(ll i=0;i<N-1;i++){
        S[i+1]=S[i]+A[i+1];
    }

    // for(ll i=0;i<N;i++) cout << S[i] << endl;

    S_max_left[0] = S[0];
    S_min_left[0] = S[0];
    for(ll i=1;i<N;i++){
        if(S_max_left[i-1] < S[i]) S_max_left[i] = S[i];
        else S_max_left[i] = S_max_left[i-1];

        if(S_min_left[i-1] > S[i]) S_min_left[i] = S[i];
        else S_min_left[i] = S_min_left[i-1];
    }

    // for(ll i=0;i<N;i++) cout << S_max_left[i] << endl;
    // for(ll i=0;i<N;i++) cout << S_min_left[i] << endl;

    S_max_right[N-1] = S[N-1];
    S_min_right[N-1] = S[N-1];
    for(ll i=N-2;i>=0;i--){
        if(S_max_right[i+1] < S[i]) S_max_right[i] = S[i];
        else S_max_right[i] = S_max_right[i+1];

        if(S_min_right[i+1] > S[i]) S_min_right[i] = S[i];
        else S_min_right[i] = S_min_right[i+1];
    }

    // for(ll i=0;i<N;i++) cout << S_max_right[i] << endl;
    // for(ll i=0;i<N;i++) cout << S_min_right[i] << endl;

    ll max_S = *max_element(begin(S), end(S));
    if(max_S < 0) max_S = 0;
    ll min_S = *min_element(begin(S), end(S));
    if(min_S > 0) min_S = 0;
    ll ans=max_S - min_S +1;
    for(ll i=0;i<N;i++){
        // A_iを反転させた場合
        // copy(S.begin(), S.end(), T.begin());
        ll max_T = 0;
        ll min_T = 0;

        if(i==0) max_T = S_max_right[i] - 2*A[i];
        else{
            ll max_T_left = S_max_left[i-1];
            ll max_T_right = S_max_right[i] - 2*A[i];
            if(max_T_left > max_T_right) max_T = max_T_left;
            else max_T = max_T_right;
        }
        
        if(i==0) min_T = S_min_right[i] - 2*A[i];
        else{
            ll min_T_left = S_min_left[i-1];
            ll min_T_right = S_min_right[i] - 2*A[i];
            if(min_T_left < min_T_right) min_T = min_T_left;
            else min_T = min_T_right;
        }
        
        // cout << max_T << endl;
        // cout << min_T << endl;
        // for(ll j=i;j<N;j++){
        //     ll t = S[j] - 2*A[i];
        //     if(t > max_T) max_T = t;
        //     if(t < min_T) min_T = t;
        // }

        if(max_T < 0) max_T = 0;
        if(min_T > 0) min_T = 0;
        ll ans_i = max_T - min_T + 1;
        if(ans_i > ans) ans = ans_i;

        // cout << ans_i << endl;
    }

    cout << ans << endl;
    
    return 0;
}