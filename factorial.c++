#include <iostream>
using namespace std;
int r(int i){
if(i==0) return 1;
return i * r(i-1);
}
int main(){
    int n;cin>>n;cout<<r(n);
}