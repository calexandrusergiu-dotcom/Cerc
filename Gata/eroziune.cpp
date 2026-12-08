#include <bits/stdc++.h>
using namespace std;

int a[105][105];
int n, m;

int main(){

    cin>>n>>m;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin>>a[i][j];
        }
    }

    for(int i=0; i<=n+1; i++){
        a[i][0]=1;
        a[i][m+1]=1;
    }

    for(int j=0; j<=m+1; j++){
        a[0][j]=1;
        a[n+1][j]=1;
    }

    int cnt=0, gata=0;

    while(!gata){

        int gasit=0, erodare=0;

        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){

                if(a[i][j]==1){

                    gasit=1;
                    int nr=0;

                    if(a[i-1][j]==0) nr++;
                    if(a[i+1][j]==0) nr++;
                    if(a[i][j-1]==0) nr++;
                    if(a[i][j+1]==0) nr++;

                    if(nr>=2){
                        a[i][j]=2;
                        erodare=1;
                    }
                }
            }
        }

        if(gasit==0){
            gata=1;
        }
        else if(erodare==0){
            cnt=-1;
            gata=1;
        }
        else{
            cnt++;

            for(int i=1; i<=n; i++){
                for(int j=1; j<=m; j++){
                    if(a[i][j]==2){
                        a[i][j]=0;
                    }
                }
            }
        }
    }

    cout<<cnt;

    return 0;
}