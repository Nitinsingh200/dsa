// #include<iostream>
// using namespace std;
//  int  findprime( int n){
//      // int prime =2;

//        for( int i= 2; i<n; i++){
//           if( n%i==0){
//           return false;

//           }
//           return true;

            
//        }
//  }
//  int main(){
//      int n;
//       cout<<"  enter the number ";
//        cin>>n;
//        for( int i=2; i<=n; i++){
//         bool isprime= findprime(i);

//    if( isprime){
//            cout<<i<<" ";

//          }
//        }
      
        


     

      
//  }

#include<vector>

#include<iostream>
using namespace std;

//  int main(){
//     vector<int>arr{0,1,0,1,1,0,0,0,1};
//     int start =0;
//      int end = arr.size()-1;
//      int i=0;
//       while( i!=end){
//         if(arr[i]==0){
//        swap(arr[start], arr[i]);
//              i++;
//              start++;

//         }
//         else {
//           swap(arr[i],arr[end]);
//           end--;


//         }
 

    
//       }
//          for( int i=0; i<arr.size(); i++){
//       cout<<arr[i];
//          }
//  }










int main(){
   int n;
    cin>>n;
    for ( int  i =1; i<=n; i++)
    {
      int c=1;
      for ( int  j = 1; j<=i; j++)
      {
        cout<<c;
        c=c*(i-j)/j;

        /* code */
      }
      cout<<endl;
      
      /* code */
    }
    

}


 











