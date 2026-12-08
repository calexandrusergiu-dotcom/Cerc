#include <bits/stdc++.h>
using namespace std;
ifstream fin("pachete_multe.in");
ofstream fout("pachete_multe.out");

int main(){

    int n, p[100001], poz[100001];
    fin>>n;

    for(int i=1; i<=n; i++){
        fin>>p[i];
        poz[p[i]]=i;
    }

    int liber=n+1, v=0;
    queue<pair<int, int>> g;

    for(int i=1; i<=n; i++){

        if(p[i]==i) continue;
        else{

            int k=poz[i];

            swap(p[i], p[liber]);
            g.push(make_pair(i, liber));
            v++;
            poz[p[i]]=i;
            poz[p[liber]]=liber;

            liber=i;

            swap(p[i], p[k]);
            g.push(make_pair(k, i));
            v++;
            poz[p[i]]=i;
            poz[p[k]]=k;

            liber=k;

        }

    }

    fout<<v<<"\n";

    while(!g.empty()){
        int i=g.front().first;
        int j=g.front().second;
        g.pop();

        fout<<i<<" "<<j<<"\n";
    }

}