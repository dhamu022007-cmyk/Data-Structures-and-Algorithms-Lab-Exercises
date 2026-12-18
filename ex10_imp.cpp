#include "ex10_head.h"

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
   name = "";
   quantity = 10;
   price = 30.0;
   id = 193934;
}

CProduct::~CProduct()
{
}

void CProduct::get()
{
   cout << "Enter the product id,name,quantity,price:";
   cin >> id >> name >> quantity >> price;
}

void CProduct::display()
{
      cout<<"\t"  << id << "\t" << name << "\t" << quantity << "\t" << price<<"\n";
}
CHash::CHash(int h)
{
   capacity=h;
   size=0;
   hash=new CNode*[capacity];
   for(int i=0;i<capacity;i++)
      hash[i]=NULL;
}
CHash::~CHash(){
   for(int i=0;i<capacity;i++)
   {
      CNode* temp=hash[i];
      while(temp!=NULL)
      {
         CNode* nextNode=temp->next;
         delete temp;
         temp=nextNode;
      }
   }
   delete[] hash;
   size=0;
   capacity=0;
}
bool CHash::isEmpty()
{
   return size==0;
}
int CHash::hashFun(int id)
{
   return(id%capacity);
}
int CHash::insert(CProduct p)
{
   int i=hashFun(p.id);
   CNode* newNode=new CNode(p);
   newNode->next=hash[i];
   hash[i]=newNode;
   size++;
   return 1;
}
int CHash::remove(int id)
{
   if(isEmpty())
      return -1;
   int i=hashFun(id);
   CNode* temp=hash[i];
   CNode* prev=NULL;
   while(temp!=NULL&&temp->data.id!=id)
   {
      prev=temp;
      temp=temp->next;
   }
   if(temp==NULL)
      return -2;
   if(prev==NULL)
      hash[i]=temp->next;
   else
      prev->next=temp->next;
   delete temp;
   size--;
   return 1;
}
int CHash::search(int id)
{
   if(isEmpty())
      return -1;
   int i=hashFun(id);
   CNode* temp=hash[i];
   while(temp!=NULL)
   {
      if(temp->data.id==id)
      {
         cout<<"\nS.No\tID\tNAME\tQNTY\tPRICE\n\n";
         cout<<i;
         temp->data.display();
         return 1;
      }
      temp=temp->next;
   }
   return -2;
}
void CHash::displayProduct()
{
   if(isEmpty())
      cout<<"\n\nTable is Empty";
   cout<<"\nS.No\tID\tNAME\tQNTY\tPRICE\n\n";
   for(int i=0;i<capacity;i++)
   {
      CNode* temp=hash[i];
      if(temp==NULL)
         cout<<i<<"\tNULL\tNULL\tNULL\tNULL\n";
      else
      {
         cout<<i;
         while(temp!=NULL)
         {
            temp->data.display();
            temp=temp->next;
         }
      }
   }
}
