#include<iostream>
#include<vector>
using namespace std;


// int main(){
//     int arr[10];
//      cout<<" enter the number ";
//      for( int i=0; i<10; i++){
//         cin>>arr[i];

//      }
//      for( int i=0;  i<10; i++){
//          cout<<arr[i];
//      }
// }
// int main()
// {
//      int arr[5]={1,3,5,7,9};
//      for (int i = 0; i <5; i++)
//      {
//         arr[i]=1;

//         /* code */
//      }
//      for ( int  i = 0; i <5; i++)
//      {
//         cout<<arr[i]<<"";
//         /* code */
//      }
     
     
     
// }


// int main(){

//     int arr[10]={1,2};
//     for ( int  i = 0; i < 10; i++)
//     {
//         cout<<arr[i]<<" "; 
//         /* code */
//     }
    
// }


// print all the value

//  int main(){
//  int arr[]={1,3,5,7,9};
//   for( int  i = 0; i < 5; i++)
//   {
//     cout<<arr[i]<<" ";

//     /* code */
//   }
//  }
  


// double number ;
// #include<iostream>
// using namespace std;
//  int main(){
//      int arr[500];
//       int n;
//       cout<<"enter rthe number ";
//       cin>>n;
//       for( int i=0; i<n; i++){
//            cin>>arr[i];

//       }
//        for( int i=0; i<n; i++){
//            cout<<2*arr[i];

//        }
//  }



// int main(){
// int arr[500];

// int n;
// cout<<"enter  tge number ";
// cin>>n;
//  for ( int  i = 0; i <n; i++)
//  {
//     cin>>arr[i];
//     /* code */
//  }

//   cout<<"print";
//   for ( int  i = 0; i <n; i++){
//     cout<<2*arr[i];
//   }
//   {
//     /* code */
//   }
  
// }
 




// linear search 


//  int  main(){
//  int arr[]={1,2,3,4,5,6,7,8};
//  int size=8;

//  int key =15;
//  bool flag =0;

//  for( int  i = 0; i < size; i++)
//  {
//     if(arr[i]==key){
//         flag =1;

//     }
//  }
//  if(flag){
//      cout<<" present"<<endl;
//  }
//  else{
//     cout<<"absent";
//  }
//  }


// count one and two
// int main(){
//      int arr[]={0,1,1,1,0,0,0,0,1,0,1,0,};
//      int size=12;
//       int numZero=0;
//       int numOne=0;
//        for ( int i = 0; i <size; i++)
//        {
//         if(arr[i]==0){
//             numZero++;

//         }
//         if(arr[i]==1){
//             numOne++;
//         }
//         /* code */
//        }
       
// cout<<" number of zero"<<numZero<<endl;
// cout<<" number of zero"<<numOne<<endl;
// }




// find maximum  number

// #include<limits.h>
// int main(){
//     int arr[]={2,4,4,423,22,44,56,77,78};
//     int size=9;
//     int maxi=INT_MIN;
//     for ( int  i = 0; i <size; i++)
//     {
//         if(arr[i]>maxi){
//             maxi=arr[i];

//         }
//     }
//     cout<<maxi;
    


// }

// extreame print in array

// int main(){

//     int arr[8]={10,20,30,40,50,60,70,80};
//     int size = 8;
//     int start =0;
//     int end = size-1;

//     while (true)
//     {
//         if(start> end)
//         break;
//         cout<<arr[start]<<" ";
//         cout<<arr[end]<<" ";
//         start++;
//         end--;

//         /* code */
//     }
//     return 0;

// }



// int main(){
//        int arr[8]={10,20,30,40,50,60,70,80};
//        int size =8;

//        int s=0;
//         int e= size -1;
//         while (true)
//         {
//             if( s>e)
//                 break;
//                  if( s ==e){
//                     cout<<arr[s];

//                  }else{
//                     cout<<arr[s];
//                     cout<<arr[e];

//                  }
//                  s++;
//                  e--;
            
//             /* code */
//         }
        

     
// }

// }


// reverse array 
// int main(){
//      int arr[8]={10,20,30,40,50,60,70,80};
//      int size =8;
//      int start=0;
//      int end = size-1;

//      while ( start<= end)
//      {
//         swap(arr[start],arr[end]);
//         start++;
//         end--;c 

//         /* code */
//      }
//      for ( int  i = 0; i < size; i++)
//      {
//         cout<<arr[i];
        
//      }
     
     
// }




// find unique   elemenet
// // 
// #include<iostream>
// #include<vector>

// using namespace std;

//  int findunique( vector<int>arr){
//     int ans =0;
//     for ( int  i = 0; i <arr.size(); i++)
//     {
//         ans =ans^arr[i];

//         /* code */
//     }return ans ;

    

//  }
// int main(){
//     int n;
//      cout<<" enter the nummber ";

//      cin>>n;
//      vector<int>arr(n);
//       for (int  i = 0; i < arr.size(); i++)
//       {
//         cin>>arr[i];

//       }
//       int unique= findunique(arr);
//       cout<<unique;
       
      

// }

// done by me brooooooooooooooooooooooo


// #include<iostream>
//  #include<vector>
//  int findunique(vector<int>arr){
//     int ans=0;
//     for (int  i = 0; i <arr.size(); i++)
//     {
//         ans=ans^arr[i];

//     }
//     return ans;
    
    

//  }

//  using namespace std;
//   int main(){

//     vector<int>arr{1,1,2,2,3};
//        int unique= findunique(arr);
//       cout<<unique;
       
     
//   }


// 
// union of arry

// #include<vector>
// int main(){
// int arr[]={1,3,5,7,9};
// int sizea=5;
// int brr[]={2,4,6,8};
// int sizeb=4;
// vector<int>ans;

//  for ( int  i = 0; i < sizea; i++)
//  {
//     ans.push_back(arr[i]);

//  }
 
//  for ( int  j= 0; j < sizeb; j++)
//  {
//     ans.push_back(brr[j]);

//     /* code */
//  }
//  cout<<" printing the array "<<endl;
//  for ( int  i = 0; i <ans.size(); i++)
//  {
//     cout<<ans[i];
//     /* code */
//  }
 

 

// }


// intersection of two array
// #include<vector>
// int main(){
//  vector<int>arr{ 1,2,3,4,6,8};
//  vector<int>brr{3,49,10};
//  vector<int>ans;
//  for ( int  i = 0 ; i <arr.size(); i++)
//  {
//     int element=arr[i];

//     /* code */
//  }
//  for (int j = 0; j <brr.size(); j++)
//  {
//     if(element == brr[j])
//     {
//         ans.push_back(element);        /* code */
//     }
    
//     /* code */
//  }
 


// }

// #include<iostream>
// #include<vector>
// using namespace std;
//  int  main(){
//     vector<int>arr{ 1,2,3,4,6,8};
//  vector<int>brr{3,49,10};
//  vector<int>ans;
 
//   for ( int  i = 0; i < arr.size(); i++)
//   {
//     int element = arr[i];
//     for ( int j = 0; j <brr.size(); j++)
//   {
//     if( element == brr[j]){
//         ans.push_back(element);
//     }
//   }

//   }
//   for( int x : ans){
//     cout<<x;
//   }
  

    
//  }




//  triplate sum 



// #include<vector>
// #include<iostream>
// using namespace std;

// int main()
// {
//     vector<int>arr{10,20,30,40};
//     int sum =80;

//     for (  int i = 0; i <arr.size(); i++)
//     {
//          int element1 =arr[i];
//         /* code */
    
//     for ( int j=i+1; j<arr.size();j++)
//     {
//         int element2=arr[j];

//         /* code */
    
//     for ( int  k = j+1; k <arr.size(); k++)
//     {
//         int element3= arr[k];
//         if (element1+element2+element3 == sum)
//         {
//             cout<<element1<<" "<<element2<<" "<<element3<<" ";
//             /* code */
//         }
        
//         /* code */
//     }
//     }
//     }
// }


// done bro  



// #include<vector>
// #include<iostream>
// using namespace std;


// int main()
// {

//     vector<int>arr{10,20,30,40};
//     int sum =100;

//     for (  int i = 0; i <arr.size(); i++)
//     {
//          int element1 =arr[i];

//     for ( int j=i+1; j<arr.size();j++)
//     {
//         int element2=arr[j];

//         /* code */
    
//     for ( int  k = j+1; k <arr.size(); k++)
//     {
//         int element3= arr[k];
//         for (int  l = k+1; l <arr.size(); l++)
//         {
//             int element4 =arr[l];
//              if (element1+element2+element3+ element4==sum)
//         {
//             cout<<element1<<" "<<element2<<" "<<element3<<" "<<element4;
//             /* code */
//         }
//             /* code */
//         }
        
       
        
//         /* code */
//     }
//     }
//     }
// }
    

    





// sort 0 and 1;?


// #include<iostream>
// #include<vector>
// using namespace std;
//  int main(){
//     vector<int>arr{0,1,0,1,1,0,0,0,1};
//     int start =0;
//      int end= arr.size()-1;
//      int i=0;
//       while (i != end)
//       {
//         if(arr[i]==0){
//             swap(arr[start], arr[i]);
//              i++;
//              start++;
//         }
//         else{
//             swap(arr[end],arr[i]);
//             end--;
//         }
//         /* code */
//       }
//       for ( int  i = 0; i <arr.size(); i++)
//       {
//         cout<<arr[i];
//         /* code */
//       }
      
      
//  }



// pair sum

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
// vector<int>arr{10,20,30,40};


//  int sum =80;
//  for(int  i = 0; i <arr.size(); i++)
//  {
//     int element =arr[i];

//     for( int j=i+1; j<arr.size(); j++){

//         if(element+arr[j]==sum){
//             cout<<"pair sum "<<element<<" "<<arr[j]<<endl;
//         }
//     }
//  }
// }









