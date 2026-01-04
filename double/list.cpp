#include<iostream>
using  namespace std;
class Node{
    public:
     int data;
     Node* next;


     Node( int data){
         this->data= data;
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
void insertathead(Node* &head, int d){
    Node* temp= new Node(d);
      temp->next=head;
      head=temp;



}
 void insertattail(Node* &tail, int d){
    Node* temp= new Node(d);
    tail->next=temp;
    tail= tail->next;



 }
 
 void print(Node* &head){
    Node*temp = head;
     while(  temp!= NULL){
         cout<<temp->data<<" ";
         temp= temp->next;

     }
      cout<<endl;
 }

 void insertatposition( Node* &tail,Node* &head, int position, int d){
if(position ==1){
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
        Node* nodetoinsert= new Node(d);
        nodetoinsert->next=temp->next;
        temp->next =nodetoinsert;
 }

 void deletnode(  int position , Node* & head){
   //  delete first or start node 
    if (position==1)
    {
        Node* temp = head;
        head= head->next;
        temp->next = NULL;
        delete temp;
    //   Node* temp=head;
    //   head=head ->next;
    //   // memory free
    //   temp->next =NULL;
    //   delete temp;

      /* code */
    }
 

      // delete any middle node or last node 
      Node* curr=head;
      Node*prev=NULL;
       int cnt =1;
       while ( cnt<position)
       {
         prev=curr;
         curr= curr->next;
         cnt++;

       }
       prev ->next= curr ->next;
       curr->next=NULL;
       delete curr;
    }
    
    Node* floydDetectLoop(Node* head) {

    if(head == NULL)
        return NULL;

    Node* slow = head;
    Node* fast = head;

    while(slow != NULL && fast !=NULL) {
        
        fast = fast -> next;
        if(fast != NULL) {
            fast = fast -> next;
        }

        slow = slow -> next;

        if(slow == fast) {
         cout<<slow->data;
            return slow;
        }
    }

    return NULL;

}

Node* getStartingNode(Node* head) {

    if(head == NULL) 
        return NULL;

    Node* intersection = floydDetectLoop(head);
    
    if(intersection == NULL)
        return NULL;
    
    Node* slow = head;

    while(slow != intersection) {
        slow = slow -> next;
        intersection = intersection -> next;
    }  

    return slow;

}
Node *removeLoop(Node *head)
{
    if( head == NULL)
        return NULL;

    Node* startOfLoop = getStartingNode(head);
    
    if(startOfLoop == NULL)
        return head;
    

    Node* temp = startOfLoop;

    while(temp -> next != startOfLoop) {
        temp = temp -> next;
    } 

    temp -> next = NULL;
    return head;
}


 int main(){
    Node* node1 = new Node(10);
       Node* head = node1;
       Node* tail = node1;
    //    print(head);
    //    insertathead(head,4);
    //    print(head);
        // print(head);
//    insertathead(head,15);
// print(head);/
insertattail(tail,15);
print(head);
insertattail(tail,16 );
  print(head);
//    print(head);
   // insertatposition(tail,head,3,33);
   // print(head);
   tail->next=head->next;
   cout<<"head"<<head->data<<endl;
   cout<<"tail"<<tail->data<<endl;

   if(floydDetectLoop(head)!=NULL){
      cout<<"cycle is present"<<endl;


   }else{
      cout<<"no cycle "<<endl;
   }

   Node* loop = getStartingNode(head);
   cout<<"loop start at "<<loop->data<<endl;
   removeLoop(head);
   print(head);

      //  deletnode(4, head);
      //  print(head);
//    print(tail);
    


 }
















 