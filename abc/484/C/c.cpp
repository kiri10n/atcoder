#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll N;
    cin >> N;
    vector<ll> A(N,0);
    vector<ll> B(N,0);

    for(ll i=0;i<N;i++){
        cin >> A[i];
    }

    for(ll i=0;i<N;i++){
        cin >> B[i];
    }

    ll pick=0;
    bool pickA=false;
    bool pickB=false;
    ll zure=0;
    for(ll i=0;i<N;i++){
        if(!pickA && !pickB && A[i]==B[i]) continue;

        if(zure>0){
            cout << "No" << endl;
            return 0;
        }

        if(!pickA && !pickB){ 
            if(i==N-1) {
                cout << "No" << endl;
                return 0;
            }

            if(A[i+1] == B[i]){
                pickA = true;
                pick = A[i];
            } else if(A[i] == B[i+1]){
                pickB = true;
                pick = B[i];
            }else{
                cout << "No" << endl;
                return 0;
            }
        }

        // これは最後のみ判定でいい
        if(i<N-1){
            if(pickA && A[i+1] == B[i]){ continue; }
            else if(pickB && A[i] == B[i+1]){ continue; }
        }
        
        if(pickA && B[i]==pick) {
            zure++;
            pickA = false;
            continue;
        } else if(pickB && A[i]==pick) {
            zure++;
            pickB = false;
            continue;
        }

        
        cout << "No" << endl;
        return 0;
    }

    cout << "Yes" << endl;



    return 0;
}