#include<iostream>
using  namespace std;
//  10 br NTDDI_WIN2K
    
// int add(  int a, int b){
//      int sum = a+b;
//      return  sum;
// }
// int main(){
//      int a;
//      cout<<" enetr the number ";
//      cin>>a;

//       int b;
//         cout<<" enetr the  value of b ";
//          cin>>b;
//           int sum = add( a,b);


//          cout<<" address result  "<<sum;

// }


//  int findMax( int num1, int num2, int num3){
//      if( num1> num2 && num1 && num3){
//         return num1;
//      }
//      else if( num2>num1 && num2>num3){
//         return num2;

         
//      }else{
//         return num3;   

//      }

//  }
// int main(){
//     int a,b,c;
//     cin>>a>>b>>c;
//      int maximumNumber =findMax(a,b,c);
//      cout<<maximumNumber<<endl;

// }

 
//   int printcounting( int n){
//     for ( int  i = 1; i <= n; i++)
//     {
//         cout<<i;

//         /* code */
//     }
//     cout<<endl;
     
//  }
// int main(){
//      int n;
//      cout<<" enter the value of n ";
//      cin>>n;
//      printcounting(n);
//      return 0;
      

// }


//  int studentgrade(int marks){
//      if( marks>=90){
//          cout<<" a";

//      }
//      else if( marks>=80){
//          cout<<"b";


//      }
//      else{
//          cout<<" c";
//      }
// return 0;
//  }
// int main(){
//      int marks;
//      cout<<" enter the marks ";
//      cin>>marks;
//      studentgrade( marks);

// }

// sum 1 to n
// int getsum( int n){
//     int sum=0;
//     for ( int  i = 1; i <=n; i++)
//     {
//         sum= sum+i;

//         /* code */
//     }
//     return sum;
    


// }
//  int main()
//  {
//     int n;
//      cout<<" enter the value of n ";
//      cin>>n;
//       int ans= getsum(n);
//       cout<<ans;
//  }



// even number
//  int geteven( int n){
//     int sum =0;
//      for ( int  i = 2; i <=n; i=i+2)
//      {
//         sum= sum+i;

//         /* code */
//      }
//      return sum;

     

//      }

//  int main(){
//      int n;
//       cout<<" enter the number ";
//       cin>>n;

//       int ans=geteven(n);
//       cout<<ans;
      

     
//  }

// area of circle 
//  float  circle_area( float radius){
//     float area = 3.14 *radius *radius;
//     return area;
//  }

// int main(){ 
//      float radius;
//       cin>>radius;
//       float area = circle_area(radius);
//       cout<<" area of circle"<<area<<endl;

// }
   

// odd ya even

//   bool checkEven( int n){
//     if(n%2==0){
//         return true;

//     }
//     else{
//         return false;

//     }

//   }
//  int main(){
//      int n;
//      cin>>n;
//       bool isEven = checkEven(n);
//       if(isEven){
//         cout<<n<<"  number  is even ";

//       }
//       else{
//         cout<<n<<" number is odd";
//       }

      
//  }


// factorial

// int fact( int n){
//      int fact =1;
//      for ( int  i = 1; i <=n; i++)
//      {
//         fact=fact*i;

//         /* code */
//      }
//      return fact;

     

// } 
//  int main(){
//      int n;
//       cin>>n;
//         int ans= fact(n);
//         cout<<ans;
//  }

   

//  bool checkPrime( int n){
//      for ( int  i = 2; i < n; i++)
//      {
//         if(n%i==0){
//             return false;
//         }
//         /* code */
//      }
//      return true;
     

//  }

// int main(){
//      int n;
//      cin>>n;
//       bool isPrime = checkPrime(n);
//       if(isPrime){
//         cout<<n<<" prime";

//   }                      
//       else{
//         cout<<n<<" not prime ";
//       }

      
//  }   




// print all  prime no from 1  to n 

//  #include<iostream>
//  using namespace std;

//   bool checkPrime( int n){
//      for ( int  i = 2; i < n; i++)
//      {
//         if(n%i==0){
//             return false;
//         }
//         /* code */
//      }
//      return true;
     

//  }

// int main(){ 
//     int n;
//      cin>>n;
//      for ( int  i = 2; i<=n; i++)
//      {
//         bool isPrime= checkPrime(i);
//          if(isPrime){
//         cout<<i<<endl;

//       }     
//      }
     

// }

// #include<iostream>
//  using  namespace  std;
//   bool checkprime( int n){
//      int prime =2 ;
//        for( int i=2; i<n; i++){
//          if( n%i ==0){
//              return false;

//          } 
//        }
//        return true;

//   }
//  int main(){
//      int n;
//       cin>>n;
//        for( int i=2; i<=n; i++){
//         bool isprime = checkprime(i);
//         if( isprime){
//              cout<<i;

//         }
//        }
//  }
// bool checkprime(int n){
//       int prime =2;
//        for(int i=2; i<n; i++){
//          if(n%i==0){
//             return false;
            
//          }
//        }
//        return true;

// }
// int main(){
//       int n;
//       cin>>n;
//        for( int i=2; i<=n; i++){
//         bool isprime = checkprime(i);
//         if( isprime){
//              cout<<i;

//         }
//        }
//  } 