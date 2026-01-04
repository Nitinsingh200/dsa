#include<iostream>
using namespace std;
  int checkpalindrom(  char a[], int n){
    int s=0;
     int e= n-1;
     while(s<=e){
        if(a[s]!=a[e]){
            return 0 ;

        }else{
            s++;
            e--;

        }
     }
     return 1;

 }
 void reverse( char name[], int n){
     int s=0;
      int e=n-1;
      while (s<e)
      {
        swap(name[s++],name[e--]);
        /* code */
      }
      
  
}
 int getlength( char name []){
    int count =0;
     for( int i=0; name[i]!='\0'; i++){
         count++;

     }
     return count;

 }
 int main(){
       char name[100];
       cout<< " enter the name ";

       cin>>name;
        cout<<" your name is ";
        cout<<name;
        int len = getlength(name);
         cout<<len<<endl;
         reverse(name, len);
         cout<<name;
         checkpalindrom(name, len);
         cout<<name;

        
 }