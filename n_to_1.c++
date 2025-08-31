#include <iostream>
using namespace std;
void r(int i,int n){
if(n<1) return;
cout<<n<<" ";
r(i,n-1);
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    r(1,n);
}