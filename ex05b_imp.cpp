#include "ex05b_head.h"
CNode::CNode(CProduct m)
{
   data = m;
   next = NULL;
}

CNode::~CNode()
{
}
CProduct::CProduct()
{
   name="ABC";
   quantity=123;
   id=1234;
   price=10;
}
CProduct::~CProduct()
{
}
void CProduct::get()
{
   cout<<"\n\nEnter Product Name,Id,Quantity,Price:";
   cin>>name>>id>>quantity>>price;
}
void CProduct::display()
{
   cout<<"\n"<<name<<"\t"<<id<<"\t"<<quantity<<"\t"<<price<<"\t";
}
CQueue::CQueue()
{
   first=NULL;
}
CQueue::~CQueue()
{
   first=NULL;
}
bool CQueue::isEmpty()
{
   return(first==NULL);
}
int CQueue::size()
{
   if(isEmpty())
      return 0;
   else
   {
      CNode *temp=first;
      int c=0;
      while(temp!=NULL)
      {
         c++;
         temp=temp->next;
      }
      return c;
   }
}
int CQueue::peek()
{
   if(isEmpty())
      return -1;
   else
   {
      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      first->data.display();
      return 1;
   }
}
void CQueue::displayQueue()
{

   if(isEmpty())
      cout<<"\nQueue is Empty";
   else{
      CNode *temp=first;
      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      while(temp!=NULL)
      {
      temp->data.display();
      temp=temp->next;
   }
   }

}
int CQueue::enqueue(CNode *newNode)
{
   if(isEmpty())
   {
      first=newNode;
      return 1;
   }
   else
   {
      CNode *temp=first;
      while(temp->next!=NULL)
      {
         temp=temp->next;
      }
      temp->next=newNode;
      return 1;
   }
}


int CQueue::dequeue()
{
   if(isEmpty())
      return -1;
   else
   {
      CNode *temp=first;
      CProduct delElt=temp->data;
      first=first->next;
      delete temp;
      temp=NULL;
      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      delElt.display();
      return 1;
   }
}
int CQueue::makeStackEmpty()
{
   if(isEmpty())
      return -1;
   else
   {

      CNode *temp=first;

      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      while(temp!=NULL)
      {
         CProduct delElt=temp->data;
         first=first->next;
         delete temp;
         temp=first;
         delElt.display();
      }
      temp=NULL;
         return 1;
   }
}
