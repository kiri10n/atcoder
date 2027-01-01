#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<char>> rotate(vector<vector<char>> a){
  vector<vector<char>> b(a.size(), vector<char>(a.size()));
  for(int i=0;i<a.size();i++){
    for(int j=0;j<a.size();j++){
      b[j][a.size()-i-1]=a[i][j];
    }
  }
  return b;
}

int main(){
  int N; cin>>N;
  vector<vector<char>> S(N, vector<char>(N));
  for(int i=0;i<N;i++){
    string s; cin>>s;
    for(int j=0;j<N;j++){
      S.at(i).at(j)=s.at(j);
    }
  }
  vector<vector<char>> T(N, vector<char>(N));
  for(int i=0;i<N;i++){
    string s; cin>>s;
    for(int j=0;j<N;j++){
      T.at(i).at(j)=s.at(j);
    }
  }

  int min_diff=100000;
  for(int i=0;i<4;i++){
    // for(auto row:S){
    //   for(char c:row){
    //     cout<<c;
    //   }
    //   cout<<endl;
    // }


    int diff=0;
    for(int j=0;j<N;j++){
      for(int k=0;k<N;k++){
        if(S.at(j).at(k)!=T.at(j).at(k)) diff++;
      }
    }
    min_diff=min(diff+i, min_diff);
    S=rotate(S);
  }
  cout<<min_diff<<endl;

  return 0;
}