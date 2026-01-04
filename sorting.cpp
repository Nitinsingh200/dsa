


// #include<iostream>
// #include<vector>
// using namespace  std;

//  void merge( vector<int>& arr, int st, int mid, int end){
//      vector<int>temp;
//      int i=st , j= mid+1;

//      while( i<= mid && j<= end){
//         if( arr[i]<=arr[j]){
//              temp.push_back(arr[i]);
//              i++;

//         }else{
//             temp.push_back(arr[j]);
//             j++;
//         }

//      }
// while (i<=mid)
// {
//     temp.push_back(arr[i]);
//     i++;
    
//     /* code */
// }
// while (j<=mid)
// {
//     temp.push_back(arr[j]);
//     j++;

//     /* code */
// }
// for(  int  idx =0; idx<temp.size(); idx++){
//     arr[idx+st] =temp[idx];
// }
//  }


//  void mergeSort(vector<int>&arr, int st, int end){
//     if(st<end){
//         int mid= st+(end-st)/2;
//         mergeSort( arr, st, mid);
//         mergeSort( arr,  mid+1,  end );
//         merge(arr, st, mid, end);


//     }

//  }




 
//  int  main(){
//     vector<int>arr={12,31,35,8,32,17};
//     mergeSort(arr,0,arr.size()-1);
//      for( int val :arr){
//         cout<<val<<" ";

//      }
//       cout<<endl;
//     return 0;

//  }

#include<iostream>
#include<vector>
using namespace std;
 void merge( vector<int>& arr, int st, int mid, int end){
     vector<int>temp;
     int i= st,  j=mid+1;
     while(i<=mid && j<=end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }

     }

     
    while (i<=mid)
{
    temp.push_back(arr[i]);
    i++;
    
    /* code */
}
while (j<=mid)
{
    temp.push_back(arr[j]);
    j++;

    /* code */
}
for(  int  idx =0; idx<temp.size(); idx++){
    arr[idx+st] =temp[idx];
}
}
void mergesort(  vector<int>&arr,int st,int end){
    if(st<end){
        
        int mid= st+(end-st)/2;
        mergesort(arr,st,mid);
        mergesort(arr,mid+1,end);
        merge(arr,st,end,mid);
    }

}
int main(){
   vector<int>arr={12,31,35,8,32,17};
    mergesort(arr,0,arr.size()-1);
     for( int val :arr){
        cout<<val<<" ";

     }
      cout<<endl;
    return 0;

 }


// #include<iostream>
// #include<vector>
//  using namespace  std;
//    int partition(  vector<int>&arr, int st, int end){
//     int idx= st-1, pivot= arr[end];

//     for( int j=st; j<end; j++){
//         if( arr[j]<= pivot){
//             idx++;
//             swap(arr[j],arr[idx]);
//         }

//     }
//     idx++;
//     swap(arr[end],arr[idx]);
//     return idx;

//    }
//    void  quickSort(vector<int>&arr, int st, int end){
//     if( st<end){

//         int pivIdx=partition(arr,st, end);
//         quickSort(arr,st, pivIdx-1);
//         quickSort(arr, pivIdx+1,end);

//     }

//  }
//   int main(){
//      vector<int>arr={5,2,6,4,1,3};
//      quickSort(arr, 0,arr.size()-1);

//      for( int  val: arr){
//         cout<<val<<" ";

//      }
//      cout<<endl;
//      return 0;
//   }




































