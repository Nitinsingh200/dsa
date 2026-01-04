

#include<iostream>
 using namespace std;
 class Node{
    public:
     int data;
     Node*prev;
     Node*next;
     
     Node(  int d){
        this->data=d;
        this->prev=NULL;
        this->next=NULL;

     }
         ~Node(){
        int val=this->data;
        if (next!=NULL)
        {
            delete next;
            next=NULL;

            /* code */
        }cout<<" memory free for node data"<<val<<endl;
        

    }

 };
//   travese a linked list 
void print(Node* head){
    Node* temp= head;
    while (temp!=NULL)
    {

        cout<<temp->data<<" ";
        temp= temp-> next;



        /* code */
    }
    cout<<endl;
    

} 
int getlength(Node* head){
     int length=0;
     Node* temp= head;
    while (temp!=NULL)
    {
        length++;
        temp= temp-> next;



        /* code */
    }
    return length;

}
void insertathead(  Node* & tail,Node* &head  , int d){
     if (head == NULL)
    {
        Node *temp = new Node(d);
        head = temp;
        tail = temp;

        /* code */
    }
    else
    {

        Node *temp = new Node(d);
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
    

}

 void insertattail( Node* &head, Node* &tail, int d){
    cout<<"tail"<<tail<<endl;
    if (tail == NULL)
    {
        Node *temp = new Node(d);
        tail = temp;
        head = temp;

        /* code */
    }
    else
    {

        Node *temp = new Node(d);
        tail->next = temp;
        temp->prev = tail;
        tail= temp;
    }
    
    


 }
 void insertatposition( Node* &tail, Node* &head, int position, int d){
      if (position == 1)
    {
        insertathead(tail, head, d);
        return;

        /* code */
    }
    Node *temp = head;
    int cnt = 1;
    while (cnt < position - 1)
    {
        temp = temp->next;
        cnt++;
    }
    //   inserting at last position
    if (temp->next == NULL)
    {
        insertattail(tail, head, d);
        return;
    }
    Node* nodetoinsert =new Node(d);
    nodetoinsert->next=temp->next;
    temp->next->prev= nodetoinsert;
    temp->next=nodetoinsert;
    nodetoinsert->prev=temp;

    

 }
 //  void deletnode(  int position , Node* & head){
//    //  delete first or start node 
//     if (position==1)
//     {
//       Node* temp=head;
//       temp->next->prev=NULL;
//       head=temp ->next;
//       // memory free
//       temp->next =NULL;
//       delete temp;

//       /* code */
//     }
//     else{
//       // delete any middle node or last node 

//       Node* curr=head;
//       Node*prev=NULL;
//        int cnt =1;
//        while ( cnt<position)
//        {
//          prev=curr;
//          curr= curr->next;
//          cnt++;

         
//        }
//        curr->prev=NULL;
//        prev->next=curr->next;
//        curr->next=NULL;
//        delete curr;



//       prev ->next= curr ->next;
//        curr->next=NULL;
//        delete curr;
       

//     }
//  };





   int main(){
   Node *node1 = new Node(10);
    // Node*head=node1;
    // Node* tail=node1;
    Node *head = NULL;
    Node *tail = NULL;

    // print(head);
    // cout<<getlength(head)<<endl;
    insertathead(tail, head, 11);
    print(head);
     cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
  
    insertathead(tail, head, 13);
    print(head);
    insertathead(tail, head, 8);
    print(head);
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
    insertattail(tail, head, 25);
    print(head);
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
    insertatposition(tail, head, 2, 100);
    print(head);
     cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
    insertatposition(tail, head, 1, 101);
    print(head);
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
    insertatposition(tail, head, 7, 102);
    print(head);
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;

    
}



   