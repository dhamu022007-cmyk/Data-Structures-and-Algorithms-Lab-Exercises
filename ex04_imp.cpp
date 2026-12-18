#include "ex04_head.h"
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
CQueue::CQueue(int c)
{
   CProduct m;
   capacity=c;
   qarr =new CProduct[capacity];
   rear=-1;
   front=-1;
   for(int i=0;i<capacity;i++)
      qarr[i]=m;
}
CQueue::~CQueue()
{
   capacity=0;
   front=-1;
   rear=-1;
   delete [] qarr;
}
bool CQueue::isFull()
{
   return((rear+1)%capacity==front);
}
bool CQueue::isEmpty()
{
   return(front==-1&&rear==-1);
}
int CQueue::size()
{
   if(isEmpty())
      return 0;
   else
   {
      int c=0;
      int i=front;
      while(i!=rear)
      {
         c++;
         i=(i+1)%capacity;
      }
      c++;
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
      qarr[front].display();
      return 1;
   }
}
void CQueue::displayQueue()
{

   if(isEmpty())
      cout<<"\nQueue is Empty";
   else{
      int i=front;
   cout<<"NAME\tID\tQUANTITY\tPRICE\n";
   while(i!=rear)
   {
      qarr[i].display();
      i=(i+1)%capacity;
   }
   qarr[i].display();
   }

}
int CQueue::enqueue(CProduct elt)
{
   if(isFull())
      return -2;
   else if(isEmpty())
   {
      rear=0;
      front=0;
      qarr[rear]=elt;
      return 1;
   }
   else
   {
      rear=(rear+1)%capacity;
      qarr[rear]=elt;
      return 1;
   }

}
int CQueue::dequeue()
{
   if(isEmpty())
      return -1;
   else
   {
      CProduct delElt=qarr[front];
      CProduct m;
      qarr[front]=m;
      if(front==rear)
      {
         front=-1;
         rear=-1;
      }
      else
      {
         front=(front+1)%capacity;
      }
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
      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      while(!isEmpty())
      {

      CProduct delElt=qarr[front];
      CProduct m;
      qarr[front]=m;
      if(front==rear)
      {
         front=-1;
         rear=-1;
      }
      else
      {
         front=(front+1)%capacity;
      }
      delElt.display();
   }


      return 1;
   }
}
