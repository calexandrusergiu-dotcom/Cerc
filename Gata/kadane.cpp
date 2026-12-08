#include <bits/stdc++.h>
using namespace std;
ifstream fin("kadane.in");
ofstream fout("kadane.out");

int main(){

    int nr, num[1001];

    fin>>nr;
    for(int i=0; i<nr; i++){
        fin>>num[i];
    }

    int maxim=num[0], s=num[0];

    for(int i=1; i<nr; i++){
        s=max(num[i], s+num[i]);
        maxim=max(maxim, s);
    }

    cout<<maxim;

    return 0;
}