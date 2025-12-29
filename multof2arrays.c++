#include<iostream>
using namespace std ;
int main(){
    int n ;
    int m;
    cin>>n ;
    int ar1[n] ;
    for(int i = 0 ; i<n ; i++){
        cin>>ar1[i] ;
    }
    
    int ar2[n] ;
    for(int j = 0 ; j<n ; j++){
        cin>>ar2[j] ;

    }
    int ar3[n] ;
    for(int i = 0 ; i<n ; i++){
        ar3[i]=ar1[i]*ar2[i] ;
        cout<<ar3[i]<<"\t" ;
    }


    
}