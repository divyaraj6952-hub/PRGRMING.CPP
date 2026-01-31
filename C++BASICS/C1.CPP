#include <bits/stdc++.h>
using namespace std;
int main(){
    int a =10000000;
    int b =10000000;
 long long  c=a* 1ll *b; // pehele a*b calc hoga then store hoga so it is not working and overflowing
 // also we dont use double data type because of its big storage
    cout<<c<<endl;
}