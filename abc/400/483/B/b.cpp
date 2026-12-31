#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int N,Q;
    cin >> N >> Q;

    // カード
    vector<ll> C(N);
    for(int i=0; i<N; i++){
        C[i] = i+1;
    }

    int K=0;
    for(int i=0; i<Q; i++){
//  for(int i=0;i<N;i++){
//         cout << C[i] << endl;
//     }

        cin >> K;

        // 最初のK枚目までを逆順にする
        reverse(C.begin(), C.begin()+K);

        // 最初のK枚目までに-1をかける（裏向きにする）
        for(int j=0;j<K;j++){
            C[j] = -C[j];
        }

       
    }


    for(int i=0;i<N;i++){
        cout << C[i] << endl;
    }



    return 0;
}