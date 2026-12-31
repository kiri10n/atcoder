#include <bits/stdc++.h>
using namespace std;
using ll = long long;


int main(){
    
    struct Point { ll x; ll y; };
    ll N;
    cin >> N;

    vector<vector<ll>> A(N, vector<ll>(N, 0));
    vector<vector<ll>> count(N, vector<ll>(N, 0));

    for(ll i=0; i<N; i++){
        for(ll j=0; j<N; j++){
            cin >> A[i][j];
        }
    }

    count[0][0] = 1;
    queue<Point> q;

    q.push({0,0});
    vector<Point> Offsets(4);
    Offsets[0] = {0, -1};
    Offsets[1] = {0, 1};
    Offsets[2] = {-1, 0};
    Offsets[3] = {1, 0};

    while(!q.empty()){
        // キューの先頭のマスの座標（現在地）
		Point current = q.front(); q.pop();
		
		// 上下左右の各マスを調べる
		for (auto offset : Offsets)
		{
            ll nx = (current.x + offset.x);
			ll ny = (current.y + offset.y);
            if(nx<0 || nx>N-1 || ny<0 || ny>N-1) continue;

            if(count[nx][ny] != 0) continue;

            // cout << "nx: " << nx << ", ny: " << ny << ", A[x][y]: " << A[current.x][current.y] << ", A[nx][ny]: " << A[nx][ny] << endl;
            if((nx+ny) % 2 == 0){
                // 奇数番目に食べる
                if(A[current.x][current.y] >= A[nx][ny]) continue;
            } else {
                // 偶数番目に食べる
                if(A[current.x][current.y] <= A[nx][ny]) continue;
            }

            count[nx][ny] = count[current.x][current.y] + 1;
            // cout << "nx: " << nx << ", ny: " << ny << ", count[nx][ny]: " << count[nx][ny] << endl;

            q.push({nx, ny});
        }
    }

    if(
        count[N-1][N-1] != 0
    ){ 
        cout << count[N-1][N-1] << endl;
    }else{
        cout << "-1" << endl;
    }

    return 0;
}