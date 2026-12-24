#include <bits/stdc++.h>
using namespace std;

//pela precisao, funciona só até o n = 70
double binet(long long n){
    return (pow((1+sqrt(5)), n) - pow((1-sqrt(5)), n))/((1 << n) * sqrt(5));
}

int main(){

    for (int i =0;i<10;i++){
        cout << binet(i) << '\n';
    }
    return 0;
}