// #include<iostream>
// using namespace std;
//  int main(){
//     int n;
//     cin>>n;
//     for(int i=0; i<n; i++){
//         int k=0;
//         for( int j=0; j< ((2*n)-1); j++){
//             if(j<n-i-1){
//                 cout<<" ";

//             } else if(k<2*i+1){
//                 if( k==0 || k ==2*i || i==n-1)
                
//                 cout<<"*";
//                 else
//                     cout<<" ";
//                     k++;

//                      }
//             else{
//             cout<<" ";
//         }
//         }
//         cout<<endl;
//     }
//  }


// triangle ?
// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//      cin>>n;
//      for( int i=0; i<n; i++){
//          for( int j=0; j<n-i-1; j++){
//             cout<<" ";

//          }
//          for(int j =0; j<i+1; j++){
//             cout<<"* ";


//          }
//          cout<<endl;
//      }
// }



// inverted full triangle

//  #include<iostream>
//  using namespace std;
//   int main(){
//     int n;
//     cin>>n; 
//      for( int  row=0; row<n; row++){
//         for( int col=0; col<row; col++){
//              cout<< " ";

//         }
    
//         for( int col=0; col<n-row; col++){ 
//             cout<<"* ";

//         }
//         cout<<endl;
//      }

//   }


//  combination of bot h
// solid diamond  

//  #include<iostream>
// using namespace std;

// int main(){
//     int n;
//      cin>>n;
//      for( int i=0; i<n; i++){
//          for( int j=0; j<n-i-1; j++){
//             cout<<" ";

//          }
//          for(int j =0; j<i+1; j++){
//             cout<<"* ";


//          }
//          cout<<endl;
//      }
//      for( int  row=0; row<n; row++){
//         for( int col=0; col<row; col++){
//              cout<< " ";

//         }
    
//         for( int col=0; col<n-row; col++){ 
//             cout<<"* ";

//         }
//         cout<<endl;
//      }

//   }


// hollow diamond 
// #include<iostream>
// using namespace std;
// int main(){
//    int n;
//     cin>>n;
//      for( int row=0; row<n; row++){
//       for( int col =0; col < n-row -1; col++){
//          cout<<" ";

//       }
//       for( int  col =0; col<2*row+1; col++){
//          if( col == 0){

//             cout<<"* ";

//          }
//          else if(col == 2*row){
//             cout<<"*";


//          }
//          else{
//             cout<<" ";


//          }

//       }
//       cout<<endl;
//      }
//      for(int row =0; row<n; row++){
//        for(int col =0; col<row;col++){
//          cout<<" ";

//        }
//        for( int col=0; col<2*n-2*row-1; col++){
//          if(col ==0 || col == 2*n- 2*row-2){
//             cout<<"*";

//          }
//          else{
//             cout<<" ";

//          }
//        }
//         cout<<endl;
//      }

// }

// flipped solid diamond 

// #include<iostream>
// using namespace std;
//  int main() {
//     int n;
//     cin >> n;

//     // Upper part
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n - i; j++) {
//             cout << "*";
//         }
//      for (int j = 0; j < 2 * i + 1; j++) {
//             cout << " ";
//         }
     
//         for (int j = 0; j < n - i; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }


//      for (int i = 0; i < n; i++) {
//         for (int j = 0; j < i + 1; j++) {
//             cout << "*";
//         }
//       for( int j =0; j<2 * n - 2 * i -1; j++){
//          cout << " ";


//       }
//       for( int j =0; j<i+1; j++){
//          cout << "*";

//       }
// cout << endl;
//      }
//      return 0;

//  }


// fancy pattern 
// #include<iostream>
// using namespace std;
//  int main(){
//    int n;
//     cin>>n;
//     for( int i=0; i<n; i++){
//       for( int j =0; j< i+1; j++){
//          cout<<i+1;


//       } 
//        cout<<endl;
//     }
//  }

// #include<iostream>
// using namespace std;
//  int main(){
//    int n;
//     cin>>n;
//     for( int i=0; i<n; i++){
//       for( int j =0; j< i+1; j++){
//       cout<<i+1;
//       if( j!=i)
//          cout<<"*";
//       } 
//        cout<<endl;
//     }
//     for( int i=0; i<n; i++){
//       for( int j =0; j< n-i ; j++){
//       cout<<n-i;
//       if( j!=n-i-1)
//       cout<<"*";
//       } 
//        cout<<endl;
//     }
//  }

// numeri=c  hollow half pyramid 
// #include<iostream>
// using namespace std;
//  int main(){
//    int n;
//     cin>>n;
//      for(int i=0; i<n; i++){
//        for( int j=0; j<i+1; j++){
//          if(j ==0 || j==i || i==n-1){
//    cout<<j+1;
//          }
//          else{
//             cout<<" ";

//          }
       

//        }
//         cout<<endl;

//      }
//  }
// numeric hollow inverted half pyramid 

// #include<iostream>
// using namespace std;
//  int main(){
//    int n;
//     cin>>n;
//      for(int i=0; i<n; i++){
//        for( int j=i+1; j<=n; j++){
//          if(j==i+1 || j==n ||  i==0){
//    cout<<j;

//          }
//          else{
//             cout<<" ";

//          }

//        }
//         cout<<endl;

//      }
//  }




// numeric palindrom  eqilateral pyramd 

// #include<iostream>
// using  namespace  std;
//  int  main(){
//    int n;
//     cin>>n;
//      int k =n;
//      for ( int  i = 0; i <n; i++)
//      {
//       int c=1;

//        for( int j =0; j<k; j++){
// if(j<n-i-1){
//   cout<<" ";

// }else{
//   cout<<c;
//   c++;
//   }
//        }
//        cout<<endl;
//       /* code */
//      }
//  }



// #include<iostream>
// using  namespace  std;
//  int  main(){
//    int n;
//     cin>>n;
//      int k =n;
//      for ( int  i = 0; i <n; i++)
//      {
//       int c=1;

//        for( int j =0; j<k; j++){
// if(j<n-i-1){
//   cout<<" ";

// }else if(j <=n-1){

//   cout<<c;
//   c++;
//   }
//   else if( j==n){
//     c= c-2;
//     cout<<c;
//     c--;


//   }
//   else{
//     cout<<c;
//     c--;

//   }
//        }
//        k++;
//         cout<<endl;
//      }
     
//  } 


// numeric full pyramid
// #include<iostream>
// using namespace std;
//  int main(){
//      int n;
//       cin>>n;
//       for(int row =0; row <n; row++){
//         for( int col =0; col<n-row-1; col++){
//              cout<<" ";

//         }
//         for( int col =0; col<row+1; col++){
//             cout<<row+col+1 ;
//         }

//         int start =2*row;
//          for( int col =0; col<row; col++){
//             cout<<start;
//             start = start-1;

//          }
//           cout<<endl;
//       }

//  }

// #include<iostream>
// using namespace  std;
//  int main(){ 
//     int n;
//      cin>>n;
//       for( int i=0; i<n; i++){
//         for( int j=0; j<n-i-1; j++){
//             cout<<" ";

//         }
//         int start=1;

//         for( int j=0; j<2*i+1; j++){
//             if( i==0 || i==n-1){
//                 if(j %2 == 0){
//                     cout<< start;
//                     start = start +1;




//                 }

//                 else {
//                     cout<<" ";

//                 }

//             }
//             else{
//                 if( j==0){
//                     cout<<1;

//                 }
//                  else if(j == 2*i+1-1){
//                     cout<<i+1;

//                 }
//                 else{
//                     cout<<" ";
                    
//                 }

//             }
//         }
//         cout<<endl;
//       }
//  }

// pascal triangle 

// #include<iostream>
// using  namespace std;
//  int main(){
//     int n;
//     cin>>n;
//      for( int i=0; i<=n; i++){
//         int c=1;
//         for( int j =1;j<=i; j++){
//             cout<<c<<" ";
//             c= c*( i-j)/j;

//         }
//         cout<<endl;
//      }
//  }