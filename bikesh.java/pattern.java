//  //solid rectangle

  public class pattern {
    public static void main(String[] args){
          //  int n = 4;
          //  int m = 5;
//            //outter loop

//         for(int i=1;i<=n;i++){

//            //inner loop

//              for(int j=1;j<=5;j++){
//              System.out.print('*');
     
//         }
//         System.out.println();

          // }    




     // hollow rectangle

// for(int i=1;i<=n;i++){
//       for(int j=1;j<=m;j++){
//        if(i==1 || j==1|| i==n || j==m){
//         System.out.print("*");
//        }else{
//         System.out.print(" ");0
//        }

//       }
//       System.out.println();
//     }



    // half pyramid
      

    // int n=4;
    // for(int i=1;i<=n;i++){
    //   for(int j=1;j<=i;j++){
    //     System.out.print("*");
    //   }
    //   System.out.println();
    //   }



     //  inverted half pyramid

    //  int n= 4;
    //  for(int i=n;i>=1;i--){
    //   for(int j=1;j<=i;j++){
    //    System.out.print("*");
    //   }
    //   System.out.println();
    //  }


        //inverted half pyramid
        // int n=4;
        // //outter loop
        // for(int i=1; i<=n; i++){
        //   //inner loop -> for space
        //   for(int j=1; j<=n-i; j++){
        //     System.out.print(" ");
        //   }

        //  //inner loop for star
        //  for(int j=1; j<=i; j++){
        //   System.out.print("*");
        //  }
        //   System.out.println();

        // }

        //Half pyramid with number

        // int n=5;
        // //outter loop
        // for(int i=1; i<=n; i++){
        // //inner loop
        // for(int j=1; j<=i; j++){
        //   System.out.print(j+" ");
        // } 
        // System.out.println();
        // }

      //  int n=5;
      //   //outter loop
      //   for(int i=n; i>=1; i++){
      //   //inner loop
      //   for(int j=1; j<=n-i+1; j++){
      //     System.out.print("j");
      //   } 
      //   System.out.println();
      //   }

      // int n=5;
      // int number=1;
      // //outter loop
      // for(int i=1; i<=n; i++){
      //   //inner loop
      //   for(int j=1; j<=i; j++){
      //     System.out.print(number+" ");
      //     number++;
      //   }
      //   System.out.println();
      // }

      // BUTTERFLY 
      
      int n = 5;

      //upper half
      for(int i=1; i<=n; i++){
        //1st part
        for(int j=1; j<=i; j++){
          System.out.print("*");
        }

        //spaces
        int spaces=2*(n-i);
        for(int j=1; j<=spaces; j++){
          System.out.print(" ");          
        }
        //2nd part
        for(int j=1; j<=1; j++){
          System.out.print("*");
        }
        System.out.println();
      }

      //lower half
      for(int i=n; i>=n; i--){
        //1st part
        for(int j=1; j<=i; j++){
          System.out.print("*");
        }

        //spaces
        int spaces=2*(n-i);
        for(int j=1; j<=spaces; j++){
          System.out.print(" ");          
        }
        //2nd part
        for(int j=1; j<=1; j++){
          System.out.print("*");
        }
        System.out.println();
      }

      
  }
}     
   
    


    




