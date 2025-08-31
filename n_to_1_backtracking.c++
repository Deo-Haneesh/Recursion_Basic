#include <iostream>
using namespace std;
void r(int i,int n){
    if(i > n) return;
    r(i + 1, n); 
    cout << i << " "; 
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    r(1,n);
}