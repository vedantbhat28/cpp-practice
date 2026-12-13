#include <iostream>
using namespace std;
int main () {
    int n;
    cout<<"Enter a decimal number: ";
    cin>>n;
    int sum=0;
    int rem;
    int pow=1;
     while(n>0){
        rem=n%2;
        n/=2;
        sum+=rem*pow;
        pow*=10;


     }
     int bits=sum;

     int i=0;
     while (bits==0){
        i+=bits%10;
        bits/=10;
     }
     int c;

     if (i==1){
        c=bits>>1;
        if(c%10==1){
            cout<<"it is a power of two";
        }
     }
     else{
        cout<<"it aint a power of two";
     }

}