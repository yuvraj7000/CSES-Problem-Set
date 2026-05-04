#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    long long current_Positions = 0;
    for(int n =1; n<=t; n++){
        current_Positions = current_Positions + 1ll*(n-1)*(n-1) * (2*n-1);
        for(long long i= (2ll*n-1)-1; i>=1; i--){
            current_Positions = current_Positions + i;
        }

      long long InvalidPositions = 1ll*(n-2)*((n-1)*2ll + (n-2)*2ll);
      
      if(n>2){
        InvalidPositions = InvalidPositions + (2ll*(n-2));
        cout<< current_Positions - InvalidPositions<<endl;
        continue;
      }
      cout<< current_Positions<<endl;
    }

}
