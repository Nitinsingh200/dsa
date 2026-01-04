#include<iostream>
#include<string.h>
using namespace std;

//  void reverse( string&  str, int i, int j){
//     if(i>j)
//         return;

    
//     swap(str[i], str[j]);
//     i++;
//     j--;


//     reverse( str,i, j);

//  }

//  bool palindrom( string str, int i, int j){
//     if( i>j)
//     return false ;
//     if( str[i]!= str[j])
//     return false;
//      else{
//         return palindrom(str,i++,j++);
//      }

//  }

int power( int a , int b){
if( b==0)
return 1;
if( b==1)
return a;
 int ans = power(a, b/2);

 if( b%2==0){
    return ans *ans;
 }
 else{
    return a* ans* ans;
 }

}
 int main(){

     int a, b;
      cin>>a>>b;
      cout<<endl;
      int ans= power(a,b);
       cout<<ans;
    // string name="nitin";
    // reverse(name,0, name.length()-1);
    //  cout<<name;
    //  bool ispalin =palindrom(name,0, name.length()-1);
    //   if( ispalin){
    //      cout<<" it is a palindrom";

    //   }else{
    //      cout<<" not a plindrom ";
    //   }


     
 }