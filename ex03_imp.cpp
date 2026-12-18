#include "ex03_head.h"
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
CStack::CStack(int c)
{
   capacity=c;
   sarr =new CProduct[capacity];
   top=-1;
}
CStack::~CStack()
{
   capacity=0;
   top=-1;
   delete [] sarr;
}
bool CStack::isFull()
{
   return top==capacity-1;
}
bool CStack::isEmpty()
{
   return top==-1;
}
int CStack::size()
{
   return top+1;
}
int CStack::peek()
{
   if(isEmpty())
      return -1;
   else
   {
      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      sarr[top].display();
      return 1;
   }
}
void CStack::displayForward()
{

   if(isEmpty())
      cout<<"\nStack is Empty";
   else{
   cout<<"NAME\tID\tQUANTITY\tPRICE\n";
   for(int i=top;i>=0;i--)
      sarr[i].display();}
}
void CStack::displayBackward()
{

   if(isEmpty())
      cout<<"\nStack is Empty";
   else{
   cout<<"NAME\tID\tQUANTITY\tPRICE\n";
   for(int i=0;i<=top;i++)
      sarr[i].display();}
}
int CStack::push(CProduct elt)
{
   if(isFull())
      return -2;
   else
   {
      top++;
      sarr[top]=elt;
      return 1;
   }
}
int CStack::pop()
{
   if(isEmpty())
      return -1;
   else
   {
      CProduct delElt=sarr[top];
      top--;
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
      while(!isEmpty())
      {
         pop();
      }
      return 1;
   }
}
