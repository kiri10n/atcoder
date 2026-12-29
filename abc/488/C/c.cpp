#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll N;
    string S;
    cin >> N >> S;

    vector<ll> nums;
    if(S[0] == '0') nums.push_back(0);
    for(int i=0; i<N; i++){
        int j = i;
        while(j<N && S[j] == S[i]) ++j;
        nums.push_back(j-i);
        i=j;
    }
    if(S.back() == '0') nums.push_back(0);

    

    return 0;
}