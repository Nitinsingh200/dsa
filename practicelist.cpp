#include<iostream>

using namespace std;
 class Node{
    public:
    int data;
     Node* next;


     Node(int  data){
        this->data=data;
        this->next =NULL;

     }
           ~Node(){
         int value =this ->data;
         if (this->next!=NULL)
         {
            delete next;
            next=NULL;

         }
         cout<<" memory is freee for node with data "<<value <<endl;
         
      }

 };
  void insertathead(Node*&head, int d ){
    Node* temp= new Node(d);
    temp->next= head;
    head= temp;



  }

  void insertattail(Node* &tail, int d){
      Node* temp= new Node(d);
      tail->next = temp;
      tail= tail->next;


  }
   void print(Node* head){
    Node*temp = head;
    while (temp!=NULL)
    {
        cout<<temp->data;
        temp = temp->next;

        /* code */
    }
    cout<<endl;
    


   }
void insertatposition( Node* &tail,Node* &head, int position, int d){
    if(position==1){
        insertathead(head,d);
        return;

    }
      Node* temp = head;
    int cnt =1;
    while(cnt<position-1){
      temp= temp->next;
      cnt++;
    }
    
   
    
    if(temp->next=NULL){
      insertattail(tail,d);
      return;
    }
    Node* nodetoinsert = new Node(d);
     nodetoinsert->next =temp->next;
     temp->next = nodetoinsert;



}
 int main(){
    Node* node1 = new Node(10);
    Node*head = node1;
    Node*tail = node1;
    insertattail(tail,15);
print(head);
insertattail(tail,16 );
  print(head);
  insertatposition(tail,head,3,22);
  print(head);


 }