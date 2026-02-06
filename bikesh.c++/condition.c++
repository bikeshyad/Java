#include<iostream>
using namespace std;
int main()
{
    // int num1;
    
    // cin>>num1;

     // if(num1 > 90){
     //     cout<<"Outstanding:"<<"O"<<endl;
     // }else if(num1 >  80){
    // //     cout<<"excellent:"<<"A+"<<endl;
     // }else if(num1 > 70){
     //     cout<<"Very Good:"<<"A"<<endl;

     // }else{
    //     cout<<"Good:"<<"B+"<<endl;
    // }
      
    
    //   int sp,cp;
      
    //   cout<<"Enter selling price: ";
    //  cin>>sp;
     
    //   cout<<"Enter cost price: ";
    //   cin>>cp;
    //   if(sp>cp){
    //     int profit = sp-cp;
    //     cout<<"Your profit is:"<<profit<<endl;
    //   }else if(cp>sp){
    //     int loss = cp-sp;
    //     cout<<"Your loss is:"<<loss<<endl;
    //   }
    //   else{
    //     cout<<"No profit or loss:"<<endl;
    //   }


    // int n1,n2,n3;
    // cout<<"Enter 3 number:";
    // cin>>n1>>n2>>n3;

    // if(n1>n2 && n1>n3){
    //     cout<<"Greater is:"<<n1<<endl;
    // }else if(n2>n1 && n2>n3){
    //     cout<<"Greater is:"<<n2<<endl;
    // }else{
    //     cout<<"Greater is:"<<n3<<endl;
    // }



    //    Nested if-else condition 

    // if(n1>n2){
    //     if(n1>n3){
    //         cout<<"max is:"<<n1<<endl;
    //     }
    //     else{
    //         cout<<"max is:"<<n3<<endl;
    //     }
    // }
    // else{
    //     if(n2>n1){
    //         if(n2>n3){
    //             cout<<"max is:"<<n2<<endl;
    //         }
    //         else{
    //             cout<<"max is:"<<n3<<endl;
    //         }
    //     }
    // }

          


        //  SWITCH case

    // char alphabet;
    //  cout<<"Enter a alphabet:";
    //  cin>>alphabet;

    //  switch(alphabet){
    //      case 1: 'a';
    //      cout<<"It is a vowel"<<endl;
    //      break;

    //      case 2: 'e';
    //      cout<<"It is a vowel"<<endl;
    //      break;

    //     case 3: 'i';
    //     cout<<"It is a vowel"<<endl;
    //      break;

    //      case 4: 'o';
    //      cout<<"It is a vowel"<<endl;
    //      break;

    //      case 5: 'u';
    //      cout<<"It is a vowel"<<endl; 
    //      break;

    //      default:
    //      cout<<"Is is a consonent"<<endl;
    //      break;
        
    //  }

    //    AND OPERATOR
    //   int num1;
    //   cin>>num1;
      
    //   if((num1%2==0) && (num1%3==0)){
    //     cout<<num1<<endl;
    //   }




    //    OR OPERATOR
    //    int num1;
    //    cin>>num1;

    //    if((num1%3==0) || (num1%5==0)){
    //     cout<<num1<<endl;
    //    }

     

    //   SWITCH CASE

    int day(1-7);
    cin>>day;

    switch(day){
        case 1:
        cout<<"monday"<<endl;
        break;

        case 2:
        cout<<"tuesday"<<endl;
        break;

        case 3:
        cout<<"wednesday"<<endl;
        break;

        case 4:
        cout<<"thrusday"<<endl;
        break;

        case 5:
        cout<<"friday"<<endl;
        break;

        case 6:
        cout<<"saturday"<<endl;
        break;

        case 7:
        cout<<"sunday"<<endl;
        break;

        default:
        cout<<"Invalid day"<<endl;
        break;

    }



    return 0;
}