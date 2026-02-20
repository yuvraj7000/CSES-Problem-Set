#include <bits/stdc++.h>
using namespace std;
 
int main() {
  long long n;
  cin>>n;
  long long sum = n;
  long long currentSum = 0;
  for(int i=1; i<n; i++){
      long long j;
      cin>>j;
      sum = sum+i;
      currentSum = currentSum+j;
  }
  cout<<sum-currentSum;
 
}