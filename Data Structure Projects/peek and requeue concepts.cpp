#include<iostream>
#include<string>
using naqmespace std;
class ticket{
public:
int ticketid;
string description;
ticket(){
ticketid=0;
description="";
ticket(int id , string d);
ticketid=id;
description=d;
void Print(){
    cout<<"Ticket ID: "<<ticketid<<endl;
    cout<<"Description: "<<description<<endl;
}
}
typedef ticket ItemType;
struct NodeType;
{
ItemType info;
NodeType*next;
}
class Quetype{
public:
NodeType*rear;
int length;
QueType();
~QueType();
void SubmitTicket(ItemType newItem);
void ResolveTicket(ItemType &item);
};
QueType::QueType()
{
rear = NULL;
length=0;
}
void QueType::SubmitTicket(ItemType newItem)
{
NodeType* newNode= newNodeType;
newNode->info=newItem;
if(rear ==NULL){
newNode-> next = newNode;
rear = newNode;}
else{
newNode->next=rear->next;
rear->next=newNode;
rear= newNode;}
length++;
}
void QueType::ResolveTicket(ItemType &item){
if(Isempty()){
cout<<"No ticket"<<endl;
}
NodeType* temp = rear-> next;
item= temp->info;
if(temp==rear){
rear= NULL;}
else{
rear->next=temp->next;}
delete temp;
length--;
}
bool QueType::Isempty(){
    return(rear==NULL)
}
void PeekNext(QueType &queue){
    if(queue.ISempty()){
        cout<<"Notickets in queue."<<endl;
    }
    QueType::NodeType*front=queue.rear->next;
    cout<<"NExt ticket"<<endl;
    front->info.Print();
}
void Requeue(QueType &queue){
    if(queue.Isempty()){
        cout<<"no tickets"<<endl;
    }
    QueType::NodeType*front=queue.rear->next;
    ItemType studentTicket= front->info;
    studentTicket.Print();
    if(front==queue.rear){
        queue.rear=NULL;
        delete front;
        queue length--;
    }
    queue.SubmitTickets(studentTicket);
}
void ShowPendingTickets(QueType &queue){
    if(queue.Isempty()){
        cout<<"no available tickets."<<endl;
    }
    QueType::NodeType* current = queue.rear-> next;
    cout<<"Pending tickets....."<<endl;
do{
    cout<<"Ticket ID: "<<current->info.ticketid<<endl;
    cout<<"Description: "<<current->info.description<<endl;
    current = current->next;
}
while(current != queue.rear->next );
}
int main(){
    QueType queue;
    Ticket resolvedTicket;
    queue.SubmitTicket( Ticket(890, "nothing"));
    ShowPendingTickets(queue);
    PeekNext (queue);
    Requeue(queue);
}