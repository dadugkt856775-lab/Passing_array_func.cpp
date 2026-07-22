#include<iostream>
using namespace std;

int main(){
    int dadu[] = {5,3};
    int n = sizeof(dadu)/4;
    int sum = 0;
    for(int i=0; i<=n; i++){
        sum += dadu[i];
    }
    cout<<sum;
}