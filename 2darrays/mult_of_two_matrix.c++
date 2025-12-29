#include<iostream>
using namespace std ;
int m ;
int n ;
cin>>n ;
cin>>m ;
int o ; 
cin>>o ;

int a[n][m] ;
int b[m][o] ;
for(int i = 0 ; i<n ; i++){
    for(int j = 0 ; j<m ; j++){
        cin>>a[i][j] ;
    }
}
for(int i = 0 ; i<m ; i++){
    for(int j = 0 ; j<n ; j++){
        cin>>b[i][j] ;
    }
}
int b[n][o];
for(int i = 0 ; i<n; i++){
    
    for(int j = 0 ; j<o ; j++){
        b[i][j]=0 ;
        for(int k = 0 ; k<m ; k++){
            b[i][j]=b[i][j]+(a[i][k]*b[k][j]) ;
        }
        cout<<b[i][j] ;



        
    }
    cout<<"\n" ;
    
}