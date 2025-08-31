#include <iostream>
using namespace std;
void r(int i,int sum){
if(i<1)
{ cout<<sum;
    return;
} 
r(i-1, sum + i);
}
int main(){
    int n; cout << "Enter a number: "; cin >> n;
    r(n, 0);
    return 0;
}