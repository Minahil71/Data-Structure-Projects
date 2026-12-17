#include<iostream>
#include<string>
using namespace std;
enum RelationType { LESS, GREATER, EQUAL };
class Ticket
{
private:
    int TICKET_ID;
    string STUDENT_NAME;
    string ISSUE;
public:
    Ticket()
    {
TICKET_ID=0;
STUDENT_NAME="";
ISSUE="";
}
Ticket(int id,string n,string p)
    {
TICKET_ID=id;
    STUDENT_NAME=n;
    ISSUE=p;
}
};

class itemtype
{
private:
int ticketid;
string name;
string problem;
public:
    itemtype()
    {
ticketid=0;
name="";
problem="";
}
RelationType comparedto(itemtype otherItem) const
{
if(ticketid<otherItem.ticketid)
    return LESS;
else if(ticketid>otherItem.ticketid)
return GREATER;
else
return EQUAL;
}
void Initialize(int id,string n,string p)    {
        ticketid=id;
        name=n;
        problem=p;
    }
void Print() const    {
cout<<"Ticket ID: "<<ticketid<<endl;
        cout<<"Name: "<<name<<endl;
cout<<"Problem: "<<problem<<endl;
    }
};
class unsortedtype
{
private:
nodetype* listdata;    int length;
    nodetype* currentpos;
public:
unsortedtype();
bool isfull()const.
int lengthis()const;
void makeempty();
void retrieveitem(itemtype& item,bool& found);
void insertitem(itemtype item);
void deleteitem(itemtype item);
void resetlist();
void getnextitem(itemtype& item);
void printlist();
};
unsortedtype::unsortedtype()
{
length=0;
listdata=NULL;
currentpos=NULL;
}
bool unsortedtype::isfull()const
{
nodetype* location;
    try
    {
    location=new nodetype;
    delete location;
return false;
    }
    catch(bad_alloc exception)
    {        return true;
    }
}
int unsortedtype::lengthis()const
{
    return length;
}
void unsortedtype::makeempty()
{
    nodetype* tempPtr;
    while(listdata!=NULL)
    {
        tempPtr=listdata;
        listdata=listdata->next;
        delete tempPtr;
    }
    length=0;
    currentpos=NULL;
}
void unsortedtype::retrieveitem(itemtype& item,bool& found)
{
    nodetype* location;
    location=listdata;
    found=false;
    hile(location!=NULL&&!found)
    {
        if(item.comparedto(location->info)==EQUAL)
        {
            found=true;
            item=location->info;
        }
        else
        {
            location=location->next;
        }
    }
}
void unsortedtype::insertitem(itemtype item)
{
    nodetype* location;
    location=new nodetype;
    location->info=item;
    location->next=listdata;
    listdata=location;
    length++;
}
void unsortedtype::deleteitem(itemtype item)
{
nodetype* location;
nodetype* tempLocation;
if(listdata==NULL)
{
cout<<"Pending ticket list is empty."<<endl;
return;
    }
if(item.comparedto(listdata->info)==EQUAL)
    {
tempLocation=listdata;
listdata=listdata->next;
    delete tempLocation;
length--;
return;
    }
location=listdata;
while(location->next!=NULL)    {
if(item.comparedto(location->next->info)==EQUAL)
    {
    tempLocation=location->next;
    location->next=location->next->next;
delete tempLocation;
length--;
    return ;
        }
        loation=location->next;
    }
    cout<<"Ticket not found."<<endl;
}
void unsortedtype::getnextitem(itemtype& item)
{
    if(currentpos==NULL)
        currentpos=listdata;
    else
        currentpos=currentpos->next;
    if(currentpos!=NULL)
        item=currentpos->info;
}
void unsortedtype::printlist()
{
if(listdata==NULL)
    {
    cout<<"No pending tickets."<<endl;
        return;
    }
    nodetype* temp=listdata;
while(temp!=NULL)
    {    temp->info.Print();
temp=temp->next;}
}
class stacktype
{
private:
struct stacknode
    {        itemtype info;
        stacknode* next;
    };
    stacknode* top;
public:
    stacktype();
bool isempty()const;
bool isfull()const;
void push(itemtype item);
void pop();
void pop(itemtype& item);
void peek(itemtype& item);
void printstack();
void makeempty();
};
void stacktype::push(itemtype item)
{
    if(isfull())
    {
        cout<<"Stack is full."<<endl;
        return;
    }
    stacknode* location=new stacknode;
location->info=item;
    location->next=top;
    top=location;
}
void stacktype::pop()
{
if(top==NULL)
    {
cout<<"Resolved ticket stack is empty."<<endl;
        return;
    }
    stacknode* temp=top;
    top=top->next;
    delete temp;
}
void stacktype::pop(itemtype& item)
{
if(top==NULL)
    {
    cout<<"Resolved ticket stack is empty."<<endl;
return;
}
stacknode* temp=top;
item=top->info;
top=top->next;
    delete temp;
}
void stacktype::push(itemtype item) {
if(isfull()) {
cout<<"Stack is full."<<endl;
return;
}
stacknode* location=new stacknode;
location->info=item;
location->next=top;
top=location;
}
void stacktype::pop() {
if(top==NULL) {
cout<<"Resolved ticket stack is empty."<<endl;
return;
}
stacknode* temp=top;
top=top->next;
delete temp;
}
void stacktype::pop(itemtype& item) {
    if(top==NULL) {
        cout<<"Resolved ticket stack is empty."<<endl;
        return;
    }
stacknode* temp=top;
item=top->info;
top=top->next;
delete temp;
}
void stacktype::peek(itemtype& item) {
if(top==NULL) {
cout<<"No resolved tickets."<<endl;
return;
}
item=top->info;
}
void stacktype::printstack() {
if(top==NULL) {
cout<<"No resolved tickets."<<endl;
return;
    }    stacknode* temp=top;
    while(temp!=NULL) {
        temp->info.Print();
        temp=temp->next;
    }
}
void stacktype::makeempty() {
    stacknode* temp;
    while(top!=NULL) {
        temp=top;
        top=top->next;
        delete temp;
    }
}
int main() {
unsortedtype pending_tickets;
stacktype resolved_tickets;
    int choice;
    do {
cout<<"1. Add new ticket"<<endl;
    cout<<"2. Search ticket"<<endl;
cout<<"3. Cancel/Delete ticket"<<endl;
cout<<"4. Display pending tickets"<<endl;
cout<<"5. Resolve ticket"<<endl;
cout<<"6. View last resolved ticket"<<endl;
cout<<"7. Undo last resolution"<<endl;
cout<<"8. Display resolved tickets"<<endl;
cout<<"Enter your choice: ";
cin>>choice;
if(choice==1) {
    int id;
    string name;
string problem;
cout<<"Enter ticket ID: ";
cin>>id;
cout<<"Enter name: ";
cin>>name;
cout<<"Enter problem: ";
cin>>problem;
    itemtype ticket;
ticket.Initialize(id,name,problem);
    pending_tickets.insertitem(ticket);
cout<<"Ticket added successfully."<<endl;
        }
        else if(choice==2) {
            int id;
            cout<<"Enter ticket ID to search: ";
            cin>>id;
            itemtype ticket;
            ticket.Initialize(id,"","");
            bool found;
            pending_tickets.retrieveitem(ticket,found);
            if(found) {
                cout<<"Ticket found:"<<endl;
                ticket.Print();
            }
            else
                cout<<"Ticket not found."<<endl;
        }
        else if(choice==3) {
            int id;
            cout<<"Enter ticket ID to cancel: ";
            cin>>id;
            itemtype ticket;
            ticket.Initialize(id,"","");
            bool found;
            pending_tickets.retrieveitem(ticket,found);
            if(found) {
                pending_tickets.deleteitem(ticket);
                cout<<"Ticket cancelled successfully."<<endl;
            }
            else
                cout<<"Ticket not found."<<endl;
        }
        else if(choice==4) {
cout<<" =======================================================================================PENDING TICKETS ======================================================================================="<<endl;
    pending_tickets.printlist();
        }
    else if(choice==5) {
    int id;
    cout<<"Enter ticket ID to resolve: ";
cin>>id;
    itemtype ticket;
ticket.Initialize(id,"","");
        bool found;
             pending_tickets.retrieveitem(ticket,found);
    if(found) {
        pending_tickets.deleteitem(ticket);
                resolved_tickets.push(ticket);
                                cout<<"Ticket resolved successfully."<<endl;
            }
else
            cout<<"Ticket not found."<<endl;
        }
else if(choice==6) {
            itemtype ticket;
            if(resolved_tickets.isempty())
                cout<<"No resolved tickets."<<endl;
            else {
                resolved_tickets.peek(ticket);
                cout<<" =======================================================================================LAST RESOLVED TICKET ======================================================================================="<<endl;
                ticket.Print();
            }
        }
else if(choice==7) {
            itemtype ticket;
            if(resolved_tickets.isempty())
                cout<<"No resolved ticket to undo."<<endl;
            else {
                resolved_tickets.pop(ticket);
                pending_tickets.insertitem(ticket);
                cout<<"Last resolution undone."<<endl;
                cout<<"Ticket returned to pending list."<<endl;
            }
        }
else if(choice==8) {
            cout<<" =======================================================================================RESOLVED TICKETS  ======================================================================================="<<endl;
            resolved_tickets.printstack();
        }
else
            cout<<"Invalid choice and program is terminated"<<endl;
    } while(choice!=8);
    pending_tickets.makeempty();
    resolved_tickets.makeempty();
}
