#include <bits/stdc++.h>
using namespace std;
ifstream fin("adiacenta.in");
ofstream fout("adiacenta.out");


int main(){

    int n, m;
    int adi[101][101]={0};
    fin>>n>>m;

    for(int i=0; i<m; i++){

        int a, b;
        fin>>a>>b;
        adi[a][b]=1;
        adi[b][a]=1;

    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            fout<<adi[i][j]<<" ";
        }
        fout<<"\n";
    }

}