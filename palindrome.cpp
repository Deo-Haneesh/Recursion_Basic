#include <iostream>
using namespace std;
bool r(int i,string str){
if(i >= str.length()/2) return true;
if(str[i] != str[str.length() - i - 1]) return false;
return r(i + 1, str);
}
int main(){
    string str;
    cin >> str;
    cout<<r(0, str);
    return 0;
}