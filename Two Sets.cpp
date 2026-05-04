#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n; 
    cin>>n;
    vector<long long> a;
    vector<long long> b;
    long long sum = n*(n+1)/2;
    if(sum%2 != 0){
        cout<<"NO";
    }
    else{
        cout<<"YES\n";
        long long half = sum/2;
        long long total = 0;
        for(long long i=n; i>=1; i--){
            if(i+total<=half){
                a.push_back(i);
                total+=i;
            }
            else{
                b.push_back(i);
            }
        }
        cout<<a.size()<<"\n";
        for( long long i: a){
            cout<<i<<" ";
        }
        cout<<"\n";
        cout<<b.size()<<"\n";
        for( long long i: b){
            cout<<i<<" ";
        }
    }   
    
    return 0;

}