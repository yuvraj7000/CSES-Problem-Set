#include <bits/stdc++.h>
using namespace std;
 
int main() {
  long long n;
  cin>>n;
  long long operations =0;
  long long pre;
  cin>>pre;
  for(long long i=1; i<n; i++){
     long long next;
     cin>>next;
     if(next>pre){
         pre = next;
         continue;
     }
     else{
         operations = operations + (pre-next);
     }
  }
  cout<<operations;
 
}