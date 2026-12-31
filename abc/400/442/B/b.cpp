#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int Q; cin>>Q;
  int volume=0;
  bool playing=false;
  for(int i=0;i<Q;i++){
    int A; cin>>A;
    if(A==1) volume++;
    if(A==2){
      if(volume>=1)volume--;
    }
    if(A==3)playing=!playing;

    if(volume>=3 && playing) cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
  }

  return 0;
}