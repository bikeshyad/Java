#include<iostream>
using namespace std;
int main(){

 // while loop:

    // int n;
    // cin>>n;

    // int sum=0;
    // int i=1;
    // while(i<=n){
    //     sum+=i;
    //     i++;
    // }

    // cout<<sum<<endl;

   
 // for loop:

    //    int n;
    //    cin>>n;
    //    int sum=0;
    //    for(int i=1;i>=n;i++){
    //     sum+=i;
        
    //    }
    //    cout<<sum<<endl;


    // do-while loop


    int n;
    cin>>n;
    int sum=0;
    do{
        int num;
        cin>>num;
        sum+=num;
        n--;
    }while(n>0);
    cout<<sum<<endl;
       return 0;
}