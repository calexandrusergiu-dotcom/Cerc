#include <bits/stdc++.h>
using namespace std;
ifstream fin("cladire2.in");
ofstream fout("cladire2.out");


int main(){

int a[201][201], b[201][201];
int n, m;

fin>>n>>m;
for(int i=1; i<=n; i++){
    for(int j=1; j<=m; j++){
        fin>>a[i][j];
    }
}

b[1][1]=a[1][1];

for(int j=2; j<=m; j++){

    b[1][j]=a[1][j]+b[1][j-1];  

}

for(int i=2; i<=n; i++){

    b[i][1]=a[i][1]+b[i-1][1];

}

for(int i=2; i<=n; i++){
    for(int j=2; j<=m; j++){
        b[i][j]=a[i][j]+max(b[i][j-1], b[i-1][j]);
    }
}

int si=n, sj=m;

fout<<b[si][sj]<<"\n";

stack<pair<int, int>> pas;
pas.push(make_pair(si, sj));

while(si!=1 && sj!=1){
    if(b[si-1][sj]>b[si][sj-1]){
       si=si-1;
       pas.push(make_pair(si, sj));
    }else{
        sj=sj-1;
        pas.push(make_pair(si, sj));
    }
}

while(si!=1){
    si=si-1;
    pas.push(make_pair(si, sj));
}

while(sj!=1){
    sj=sj-1;
    pas.push(make_pair(si, sj));
}

while(!pas.empty()){
    int x=pas.top().first;
    int y=pas.top().second;
    pas.pop();
    fout<<x<<" "<<y<<"\n";
}

return 0;
}

