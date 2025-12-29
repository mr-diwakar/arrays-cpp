#include<iostream>
using namespace std ;
int main(){
    int m ;
    int n ;
    cin>>m ; 
    cin>>n ;
    int a[m][n] ;
     int loc1=0;
     int loc2=0 ;
    int small = a[0][0] ;
    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<m ; j++){
            cin>>a[i][j] ;
        }
    }
    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<n ; j++){
            if(small>a[i][j]){
                small = a[i][j] ;
                loc1=i ;
                loc2=j ;

            }
        }
    }
    cout<<"smallest number of array is "<<small<<"  at location  "<<"  a  "<<loc1+1<<"X"<<loc2+1 ;

}