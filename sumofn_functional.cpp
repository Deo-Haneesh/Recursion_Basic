#include <iostream>
using namespace std;
int r(int n){
if(n==0) return 0;
return (n + r(n - 1));
}
int main(){
    int n;
    cin>>n;
    cout<<r(n);
}