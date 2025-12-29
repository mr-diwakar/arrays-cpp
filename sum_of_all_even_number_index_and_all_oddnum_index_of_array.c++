#include<iostream>
using namespace std ;
int main(){
    int n ;
    cin>>n ;
    int ar[n] ;
    int sumevenindex = 0;
    int sumoddindex = 0  ;
    for(int i=0 ; i<n ; i++){
        cin>>ar[i] ;


    }
    for(int i = 0 ; i<n ; i++){
        if((i%2)==0){
            sumevenindex=sumevenindex+ar[i] ;
        }
        else{
            sumoddindex=sumoddindex+ar[i] ;
        }
    }
    
    cout<<sumevenindex<<"\n" ;
    cout<<sumoddindex<<"\n" ;






}