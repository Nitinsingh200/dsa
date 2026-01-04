
// initialize of vector 




// #include<iostream>
// #include<vector>

// using  namespace std;
//  int main(){

//     vector<int>brr{2,2,2,2};
//     for( int i=0; i<brr.size();
//      i++){
//         cout<<brr[i]<<" ";

//      }
    


//  }

// #include<iostream>
// #include<vector>

// using  namespace std;
//  int main(){
//     int n;
//      cin>>n;

//     vector<int>brr(n,-101);
//     for( int i=0; i<brr.size();
//      i++){
//         cout<<brr[i]<<" ";

//      }
    


//  }
// #include<iostream>
// #include<vector>

// using  namespace std;
//  int main(){
//     vector<int>arr;
//     arr.push_back(5);
//     arr.push_back(6);
//     for( int i=0; i<arr.size();
//      i++){
//         cout<<arr[i]<<" ";

//      }
    


//  }

// #include<iostream>
// #include<vector>
// using namespace std;

//  move all negative  left side 

//   void  movenegative( int arr[], int size){
//      int l=0 , h= size-1;
//      while (l<h)
//      {
//         if(arr[l]<0){
//             l++;
//         }

//         else if(arr[h]>=0){
//             h--;

//         }
//         else{
//             swap(arr[l],arr[h]);

//         }
//      }
     



//  }
//  void print( int arr[], int size){
//     for ( int  i = 0; i <size; i++)
//     {
//         cout<<arr[i];

//         /* code */
//     }
    

//  }
 
//  int  main(){
//      int arr[]={1,2,-3,4,-5,6};
//      int size=6;
//      movenegative(arr,size);
//      print(arr,size);
//     }


// # print like wave 








// #include<iostream>
// #include<vector>
// using   namespace std;
//  int main(){

//     vector<int>arr;


//     int ans =(sizeof(arr)/sizeof(char));
//     cout<<ans<<endl;


//      cout<<arr.size()<<endl;
//      cout<<arr.capacity()<<endl;


//      arr.push_back(5);
//      arr.push_back(6);


//      for ( int  i = 0; i <arr.size(); i++)

//      {
//          cout<<arr[i];
//         /* code */
//      }
//      arr.pop_back();

//       for ( int  i = 0; i <arr.size(); i++)

//      {
//          cout<<arr[i];
//         /* code */
//      }
      


//  }





// find unique elemenet #inc;


// #include<iostream>
//  using  namespace std;
//  int findunique( vector<int>arr){
//     int ans =0;
//      for ( int  i = 0; i <arr.size(); i++)
//      {
//         ans = ans ^arr[i];


//         /* code */
//      }
//      return ans;

      
     

//  }
//  int main(){  
//     int n;
//      cout<<"enter the numbver "<<endl;
//      cin>>n;
//      vector<int>arr(n);
//      for ( int  i = 0; i <arr.size(); i++)
//      {
//          cin>>arr[i];

//         /* code */
//      }
//      int unique = findunique(arr);
//      cout<<unique;
     

//  }


// union of array 


// #include<iostream>

// using namespace std;

//  int main(){
//      int arr[]={1,2,3,4,5};
//      int sizea = 5;
//      int brr[]={2,3,4,5};
//      int sizeb =4;

//       vector<int>ans;


//       for ( int  i = 0; i < sizea; i++)
//       {
//          ans.push_back(arr[i]);
//         /* code */
//       }
//        for ( int j= 0; j <sizeb; j++)
//        {
//         ans.push_back(brr[j]);

//         /* code */
//        }
//         for ( int  i = 0; i <ans.size(); i++)
//         {
//              cout<<ans[i];


//             /* code */
//         }
        
       

      
//  }

// intersection of array 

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






// pair sum  

// int main(){

// vector<int>arr{10,20,40,60,70};

// for( int i=0; i<arr.size(); i++){
//      cout<<" we are  st "<<arr[i]<<endl;
//      int element =arr[i];
//      for( int j = i+1; j<arr.size(); j++){
//          cout<<"pair"<<element<<"with"<<arr[j]<<endl;
//      }

// }
// } 



// intersection

// #include<iostream>
// #include<vector>
// using namespace std;
//  int main(){
// vector<int>arr{1,2,3,4,6,8};
// vector<int>brr{3,49,10};
// int element =1;

//   vector<int>ans;
//  for ( int  i = 0 ; i <arr.size(); i++)
//  {
//     int element=arr[i];
//     for (int j = 0; j <brr.size(); j++)
//  {
//     if(element == brr[j])
//     {
//         ans.push_back(element);        /* code */
//     }
    
//     /* code */
//  }

//     /* code */
//  }

//  for( int i=0; i<ans.size(); i++){
//      cout<<ans[i];
//  }


// }
// sort 0 ans 1;
//    #include<iostream>
//    #include<vector>

//    using namespace std;
//     int main(){
//     vector<int>arr{0,1,0,1,1,0,0,0,1};
//     int start =0;
//      int end = arr.size()-1;
//      int i=0; 
//      while( i!=end){

//         if( arr[i]==0){
//             swap(arr[start], arr[i]);
//             start++;
//             i++;

//         }
//         else{
//              swap(arr[end],arr[i]);
//              end--;

//         }
//      }
//      for( int i=0; i<arr.size(); i++){
//          cout<<arr[i];
//      }

        
//      }

