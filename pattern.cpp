 #include<iostream>
 using namespace std;





//  int main(){
//   for( int i=0; i<3;i++){
//     if(i==0 || i==2){
//       for(int i=0; i<5;i++){
//         cout<< "*";
//       }
//     }
// else{
//   cout<<"*";
//   for( int i=0; i<3;i++){
//     cout<<" ";

//   }
//   cout<< "* ";


// }
// cout<<endl;

//   }
//  }









// #include<ioscctream>
//  using  namespace std;
// int main(){

  // solid retangle

    //  for (int  i = 0; i <3; i++)
    //  {
    //     for ( int  j = 0; j<5; j++)
    //     {
    //          cout<<"*";
    //         /* code */
    //     }
    //     cout<< endl;
        
    //     /* code */
    //  }




    // solid  square 
    // for ( int  i = 0; i <4; i++)
    // {
    //     for ( int  j = 0; j <4; j++)
    //     {
    //          cout<<"*";

    //     }
    //     cout<<endl;
        
    // }
    
 

    // hollow retangle

    // for ( int  row = 0; row <3; row++)
    // {
    //   if( row==0 || row==2){
    //     for (int  col = 0; col<5; col++)
    //     {
    //       cout<<"*";
    //     }
    //   }
    //   else{
    //      cout<<"*";
    //       for ( int  i = 0; i <3; i++)
    //       {
    //         cout<<" ";

    //       }
    //       cout<<"*";
          
    //   }
    //   cout<<endl;
    // }


// #include<iostream>
// using namespace std;
//  int main(){
//   int n;
//    cin>>n;
//    for( int i=0; i<n; i++){
//      for( int  j=0; j <n-i; j++){
//        cout<<j+1;

//      }
//      cout<<endl;
//    }
//  }
    
//     #include<iostream>
//     using namespace std;
//      int main(){

// int rowcount , colcount;
// cin>>rowcount;
// cin>>colcount;
  

//     for ( int  row = 0; row <rowcount; row++)
//     {
//       if( row==0 || row==rowcount-1){
//         for (int  col = 0; col<colcount; col++)
//         {
//           cout<<"* ";
//           /* code */
//         }
         
//       }
//       else{
//          cout<<"* ";
//           for ( int  i = 0; i <colcount-2; i++)
//           {
//             cout<<"  ";

//             /* code */
//           }
//           cout<<"* ";
          
//       }
//       cout<<endl;
//       /* code */
//     }
     

//      }
   
    
     

   // half prymid
//    #include<iostream>
//   using  namespace std;

// int main(){
//   int n;
//   cin>>n;
//   for ( int  row = 0;  row<n; row++)
//   {
//     for ( int  col = 0;  col<n-1;  col++)
//     {
//       cout<<"*";

//     }
//     cout<<endl;
//   }
// }

// int main(){
//   int n;
//   cin>>n;
//   for ( int  row = 0;  row<n; row++)
//   {
//     for ( int  col = 0;  col<row+1;  col++)
//     {
//       cout<<"*";

//       /* code */
//     }
//     cout<<endl;
//     /* code */
//   }
// }

// numeric half prymid 
#include<iostream>
using  namespace std;

// int main(){
//    int n;
//     cin>>n;
//     for ( int row  = 0;  row <n ;  row++)
//     {
//       for ( int  col = 0;  col<n-row; col++)
//       {
//         cout<<  col+1;

//         /* code */
//       } 
//       cout<<endl;
      
//       /* code */
//     }
    
// }
// int main(){
//    int n;
//     cin>>n;
//     for ( int row  = 0;  row <n ;  row++)
//     {
//       for ( int  col = 0;  col<row+1; col++)
//       {
//         cout<<  col+1;

//         /* code */
//       }
//       cout<<endl;
      
//       /* code */
//     }
    
// }


//  full pyramid
// #include<iostream>
// using  namespace std;

// int main(){
//   int n;
//    cin>>n;
//    for ( int row = 0; row < n; row++)
//    {
//     for ( int col = 0;col < n-row; col++)
//     {
//       cout<<" ";

//     }
//     for ( int  i = 0; i < row+1; i++)
//     {
//       cout<<"* ";
//     }
//     cout<<endl;
    
    
//    }
   
// }


// inverted triangle?
// int main(){
//   int n;
//    cin>>n;
//    for ( int row = 0; row < 6; row++)
//    {
//     for ( int col = 0;col < row+1; col++)
//     {
//       cout<<" ";

//       /* code */
//     }
//     for ( int  i = 0; i <n-row; i++)
//     {
//       cout<<"* ";
//       /* code */
//     }
//     cout<<endl;
    
    
//     /* code */
//    }
   
// }

//  hollow square 
//  int main(){
//    int n;
//     cin>>n;
//     for ( int  i = 0; i <n; i++)
//     {
//       for ( int  j = 0; j < n; j++)
//       {
//         if( i==0 || i==n-1 || j==0 || j==n-1){
//             cout<<"*";

//         }else{
//           cout<<" ";
//         }
//         /* code */
//       }
//       cout<<endl;
      
//       /* code */
//     }
    
//  }

//  hollow inverted  half triangle 


//  int main(){
//    int n;
//     cin>>n;
//      for ( int  i = 0; i <n; i++)
//      {

//       for ( int j= 0;j< n; j++)
//       {
//         if( i==0 || j==0 || j==n-i-1){
//            cout<<"*";

//         }else{
//            cout<<" ";
//         }
//       }
//       cout<<endl;
//      }
     
//  }

  //  triangler

  // #include<iostream>
  // using namespace std;

  //  int  main(){
  //    int n;
  //     cin>>n;
  //      for ( int  row= 0; row <n; row++)
  //      {
  //       // space
  //       for ( int   col = 0;  col < n-row+1;  col++)
  //       {
  //         cout<<" ";  
  //         /* code */
  //       }
  //       for ( int  col= 0; col <  row +1; col++)
  //       {
  //         cout<<"* ";
  //         /* code */
  //       }
        
  //       cout<<endl;
        
  //       /* code */
  //      }
       
  //  }



  // inverted triangkle 
  
      //  for ( int  row = 0;  row <n ;  row ++)
  //      {
  //        for ( int  col = 0; col <row; col++)
  //        {
  //         cout<<" ";
  //         /* code */
  //        }
         
  //         for ( int   col = 0;  col< n- row;  col++)
  //         {
  //           /* code */
  //           cout<<"* ";
  //         }
  //          cout<<endl;
          
  //       /* code */
  //      }
       
  //  }

// solid diamond
 
  //  int main(){
  //    int n;
  //     cin>>n;
  //         for ( int  row= 0; row <n; row++)
  //      {
  //       // space
  //       for ( int   col = 0;  col < n-row-1;  col++)
  //       {
  //         cout<<" ";  
  //         /* code */
  //       }
  //       for ( int  col= 0; col <  row +1; col++)
  //       {
  //         cout<<"* ";
  //         /* code */
  //       }
  //       cout<<endl;
  //      }
        


  //      for ( int  row = 0;  row <n ;  row ++)
  //      {
  //        for ( int  col = 0; col <row; col++)
  //        {
  //         cout<<" ";
  //         /* code */
  //        }
         
  //         for ( int   col = 0;  col< n- row;  col++)
  //         {
  //           /* code */
  //           cout<<"* ";
  //         }
  //          cout<<endl;
          
  //       /* code */
  //      }
       
  //  }

// hollow diamond 


// int main(){
//    int n;
//     cin>>n;
//      for ( int   row = 0;  row <n;  row++)
//      {
//       // space
//       for (int   col = 0; col  <n-row-1; col ++)
//       {
//         cout<<" ";
//       }
//       // str
//       for ( int  col = 0;col <2*row+1; col++)
//       {
//         if( col== 0){
//            cout<<"*";

//         }
//         else if( col == 2*row){
//           cout<<"*";
//         }
//         else{
//            cout<<" ";
//         }
//         /* code */
//       }
//       cout<<endl;

//      }
//      for ( int  row = 0; row <n; row++)
//      {
//       for (int  col = 0; col < row; col++)
//       {
//         cout<<" ";

//         /* code */
//       }
//       for ( int  col = 0; col< 2*n-2*row-1; col++)
//       {
//         if (col==0  || col == 2*n-2*row-2)
//         {
//           cout<<"*";
//           /* code */
//         }
//         else{
//            cout<<" ";
//         }
        
//       }
//       cout<<endl;
      
      
//       /* code */
//      }
     
     
// }



// #include<iostream>
// using namespace std;
//  int main(){
//    int n;
//     cin>>n;
//      for( int row=0; row<n; row++){
//       for( int col=0; col<n-row-1;col++){
//         cout<<" ";


//       }
//       for( int col =0; col<2*row+1; col++){
//          if( col==0){
//            cout<<"*";

//          }
//          else if(col==2*row){
//            cout<<"*";

//          }
//          else{
//           cout<<" ";

//          }
//       }
//       cout<<endl;
//      }
//     for(int row=0; row<n; row++){
//       for( int col=0; col<row; col++){
//         cout<<" ";

//       }
//    for ( int  col = 0; col< 2*n-2*row-1; col++)
//       {
//         if (col==0  || col == 2*n-2*row-2)
//         {
//           cout<<"*";
//           /* code */
//         }
//         else{
//            cout<<" ";
//         }
        
//       }
//       cout<<endl;
      
      
//       /* code */
//      }
     
     
// }
//  flipperd solid triangkle 
#include<iostream>
using namespace std;
//       int main(){
//          int n;
//           cin>>n;
//            for ( int   row  = 0;  row  < n;  row ++)
//            {
//             for ( int  col = 0; col < n-row; col++)
//             {
//               cout<<"*";
//               /* code */
//             }
//             // space wala pyramid
//              for ( int  col= 0; col < 2*row +1; col++)
//              {
//               cout<<" ";
//              }
//               for ( int  col = 0; col < n-row; col++)
//             {
//               cout<<"*";
//               /* code */
//             }
//             cout<<endl;
             
            
//            }
           
//            for ( int   row  = 0;  row  < n;  row ++)
//            {
//             for ( int  col = 0; col <row+1; col++)
//             {
//               cout<<"*";
//               /* code */
//             }
//             // space wala pyramid
//              for ( int  col= 0; col < 2*n-2*row -1; col++)
//              {
//               cout<<" ";
//              }
//               for ( int  col = 0; col <row+1; col++)
//             {
//               cout<<"*";
//               /* code */
//             }
//             cout<<endl;
             
            
//            }
           
//       }

      
// fancy pattern
      // int main(){
      //   int n;
      //    cin>>n;
      //     for ( int  i = 0; i <n; i++)
      //     {
      //       for (int j= 0; j< i+1;j++)
      //       {
      //         cout<<i+1;
      //     if(j!=i){
      //       cout<<"*";

      //     }
      //         /* code */
      //       }
      //       cout<<endl;
            
      //       /* code */
      //     } 
      //     for ( int  i = 0; i <n; i++)
      //     {
      //       for (int j= 0; j<n-i;j++)
      //       {
      //         cout<<n-i;
      //     if(j!=n-i-1){
      //       cout<<"*";

      //     }
      //         /* code */
      //       }
      //       cout<<endl;
            
      //       /* code */
      //     } 
          
      // }
      

      // int main(){
      //    int n;
      //     cin>>n;
      //     for (int  row =0; row < n; row++)
      //     {
      //       int col;
      //        for (col = 0; col<row+1; col++)
      //        {
      //         int ans= col+1;
      //          char ch = ans+'A'-1;
      //          cout<<ch;
      //        }
      //         for ( int col=row ; col >=1; col--)
      //         {
      //           int ans =  col;
      //            char ch = ans +'A'-1;
      //            cout<< ch;
      //         }
      //         cout<<endl;
              
             
      //       /* code */
      //     }
          
      // }
// numeric full pyramid 

      // int main(){
      //    int n;
      //     cin>>n;
      //      for ( int row = 0; row <n; row++)
      //      {
      //       // space
      //       for ( int  col = 0; col  < n-row; col ++)
      //       {
      //         cout<<" ";
      //       }
      //       // number
      //       for ( int  col = 0; col <row+1; col++)
      //       {
      //         cout<<row+col+1;

      //       }
      //       //reverse counting
      //       int start = 2*row;
      //       for (int  col = 0;  col< row; col++)
      //       {
      //         cout<<start;
      //          start = start-1;

      //         /* code */
      //       }
      //       cout<<endl;
            
            
            
      //      }
           
      // }

// int main(){
//    int n;
//     cin>>n;
//      for ( int  row= 0; row<n; row++)
//      {
//       for ( int col  = 0; col <n-row;col ++)
//       {
//         cout<<" ";
//         /* code */
//       }
     
//       int start =1;
//       for ( int col  = 0; col <2*row +1;col ++)
//       {
//         if ( row ==0 ||row==n-1)
//         {
//           if(col%2==0){
//             cout<<start;
//             start=start+1;
//           }
//           else{
//              cout<<" ";
//           }
//         }
//           else{
//             if( col==0){     
//               cout << 1;
//             }
//             else if( col== 2*row+1-1){
//               cout<< row+1;
//             }
//             else{
//               cout <<" ";

//             }
//           }

//         }
//         cout<<endl;
//       }
      
// }
      
     

    //  int main(){
    //   int n =5;
    //     for ( int  i = 0; i <n; i++)
    //     {
    //        continue;
    //       cout<<" babber ";
    //       /* code */
    //     }
        
    //  }


    
    // hpollow numeric problem
  
  // int main(){
  //    int n;
  //     cin>>n;
  //      for ( int row = 0; row<n; row++)
  //      {
  //       for ( int col  = 0; col <row+1;col ++)
  //       {
  //         if( col==0 || col==row || row==n-1){
  //            cout<<col+1;
  //         }
  //         else{
  //           cout<<" ";
  //         }

  //       }
  //       cout<<endl;
        
  //       /* code */
  //      }
       
  // }

// inverted hollow pyramid
// int main(){
//    int n;
//    cin>>n;
//    for (int i = 0; i <n; i++)
//    {
//     for (int j =i+1; j <=n; j++)
//     {
//       if( j==i+1|| j==n || i==0){
//         cout<<j;

//       }
//       else{
//         cout<<" ";

//       }
//     }
//     cout<<endl;
    
//    }
   
// }
  

/////imp...............................

   //  numeric palindrom
// int main(){
//   int n;
//    cin>>n;
//      int k= n;

//    for (int i = 0; i<n; i++)
//    {
//     int c=1;
//     for (int j = 0; j < k;j++)
//     {
//       if( j<n-i-1){
//         cout<<" ";
//       }
//       else if(j<=n-1){
//         cout<<c;
//         c++;
//       }
//       else if( j==n){
//         c=c-2;
//         cout<<c;
//         c--;
//       }
//       else{
//         cout<<c;
//         c--;
//       }
//       /* code */
//     }
//     k++;
//     cout<<endl;
    
//     /* code */
//    }
   
// }





// int main(){
//    int n;
//     cin>>n;
//      for (int  i = 0; i <n; i++)
//      {
//       for ( int  j= 0; j < i+1; j++)
//       {
//       cout<<"*";

//         /* code */
//       }
//       cout<<endl;
      

//       /* code */
//      }
     

//      for(int  i = 0; i <n; i++)
//      {
//       for ( int  j= 0; j <n-i; j++)
//       {
//       cout<<"*";

//         /* code */
//       }
//       cout<<endl;
      

//       /* code */
//      }
     
// }


// fancy pattern

// int main(){
//    int n;
//    cin>>n;
//     for ( int  i = 0; i <n; i++)
//     {
//       int start_num_index =8-i;
//       int num =i+1;
//       int  count_num = num;
//       for (int j = 0; j <17; j++)
//       {
//         if(j==start_num_index && count_num>0){
//           cout<<num;
//            start_num_index+=2;
//            count_num--;

//         }
//         else{
//           cout<<" *";
//         }
//         /* code */
//       }
//       cout<<endl;
      
//     }
    
    
// }

// dimag my bhar  lo bhaiiiiiiiiiiiiiiiiiiiiiiiii
// floyd triangle
// int main(){
//    int n;
//     cin>>n;
//     int c=1;
//   for ( int  i = 0; i <n; i++)
//   {
//     for ( int j = 0; j<i+1;j++)
//     {
//       cout<<c;
//       c++;
//       /* code */
//     }
//     cout<<endl;
    
//     /* code */
//   }
  
// }



// pascal triangle 

// int main(){
//    int n;
//     cin>>n;
//     for ( int  i =1; i<=n; i++)
//     {
//       int c=1;
//       for ( int  j = 1; j<=i; j++)
//       {
//         cout<<c;
//         c=c*(i-j)/j;

//         /* code */
//       }
//       cout<<endl;
      
//       /* code */
//     }
    

// }

// butterfly pattern


int main(){
   int n;
    cin>>n;
    for ( int  i = 0; i <n; i++)
    {
      for (int  j = 0; j <i+1; j++)
      {
        cout<<"*";
        /* code */
      }
   
      cout<<endl;
      
      /* code */
    }

    

    for ( int  i = 0; i <n; i++)
    {
      for (int  j = 0; j <n-i; j++)
      {
        cout<<"*";
        /* code */
      }
      cout<<endl;
    }
    
        
    // }
    
    for ( int  i = 0; i <n; i++)
    {
      for (int  j = 0; j <i+1; j++)
      {
        cout<<"*";
        /* code */
      }
   
      cout<<endl;
      
      /* code */
    }

    

    for ( int  i = 0; i <n; i++)
    {
      for (int  j = 0; j <n-i; j++)
      {
        cout<<"*";
        /* code */
      }
      cout<<endl;
    }
    
        
    }
    
