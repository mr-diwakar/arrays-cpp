#include<iostream>
using namespace std ;
int main(){
    int ar[10] ;
    int sumeven=0 ;
    int sumodd = 0 ;
    for(int i = 0 ; i<10 ;i++){
        cin>>ar[i] ;

    }
    for(int j = 0 ; j<10 ; j++){
        if((ar[j] % 2) ==0 ){
            sumeven=sumeven+ar[j] ;
        }
        else{
            sumodd=sumodd+ar[j] ;
        }
        
    }
    cout<<sumeven<<"\n" ;
    cout<<sumodd ;
}