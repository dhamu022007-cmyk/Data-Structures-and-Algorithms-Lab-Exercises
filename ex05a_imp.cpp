#include "ex05a_head.h"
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
CStack::CStack()
{
   top=NULL;
}
CStack::~CStack()
{
   top=NULL;
}
bool CStack::isEmpty()
{
   return top==NULL;
}
int CStack::size()
{
   CNode *temp=top;
   int count=0;
   while(temp!=NULL)
   {
      count++;
      temp=temp->next;
   }
   return count;
}
int CStack::peek()
{
   if(isEmpty())
      return -1;
   else
   {
      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      top->data.display();
      return 1;
   }
}
void CStack::displayForward()
{

   if(isEmpty())
      cout<<"\nStack is Empty";
   else{
      CNode *temp=top;
   cout<<"NAME\tID\tQUANTITY\tPRICE\n";
   while(temp!=NULL)
   {
      temp->data.display();
      temp=temp->next;
   }

}
}
int CStack::push(CNode *newNode)
{
   if(isEmpty())
   {
      top=newNode;
      return 1;
   }
   else
   {
      newNode->next=top;
      top=newNode;
      return 1;
   }
}
int CStack::pop()
{
   if(isEmpty())
      return -1;
   else
   {
      CNode *temp=top;
      CProduct delElt=temp->data;
      top=top->next;
      delete temp;
      temp=NULL;
   cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      delElt.display();
      return 1;
   }
}
int CStack::makeStackEmpty()
{
   if(isEmpty())
      return -1;
   else
   {

      CNode *temp=top;

      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      while(temp!=NULL)
      {
         CProduct delElt=temp->data;
         top=top->next;
         delete temp;
         temp=top;
         delElt.display();
      }
      top=NULL;
      return 1;
   }
}
