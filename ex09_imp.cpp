#include "ex09_head.h"
#include<cmath>
CProduct::CProduct()
{
   name="ABC";
   quantity=256;
   id=9108765432;
   price=10.0;
   expDays=5;

}
CProduct::~CProduct()
{
}
void CProduct::get()
{
   cout<<"\n\nEnter the details----";
   cout<<"\nProduct Name :" ;
   cin>>name;
   cout<<"\nID: ";
   cin>>id;
   cout<<"\nQuantity :";
   cin>>quantity;
   cout<<"\nPrice :";
   cin>>price;
   cout<<"\nExpDays :";
   cin>>expDays;
}
void CProduct::display()
{
   cout<<name<<"\t"<<id<<"\t"<<quantity<<"\t"<<price<<"\t"<<expDays<<"\n";
}

CMaxHeap::CMaxHeap(int h)
{
   capacity=pow(2,h+1);
   heap= new CProduct[capacity];
   size=0;
}
CMaxHeap::~CMaxHeap()
{
        capacity=0;
        delete [] heap;
        size=0;
};
bool CMaxHeap::isEmpty()
{
        if(size==0)
        {
                return 1;
        }
        else
        {
                return 0;
        }
}
void CMaxHeap::insert(CProduct elt)
{

   if(size+1==capacity)
   {
      cout<<"\nTree is Full";
   }
   else
   {
        size++;
        heap[size]=elt;
        perculateUp(size);

        cout<<"\n\nInserted Successfully";
   }
}
void CMaxHeap::deleteMax()
{

   if(isEmpty())
      cout<<"\nTree is Empty";
   else
   {
   heap[1]=heap[size];
   size--;
   perculateDown(1);
   cout<<"\n\nDeleted Successfully";
   }
}
int CMaxHeap:: search(int key)
{
   for(int i=1;i<=size;i++)
   {
      if(heap[i].expDays==key)
      {
         return i;
      }
   }
   return -1;
}
void CMaxHeap::perculateUp(int x)
{
   CProduct temp;
   for(int i=x;i>1;i=i/2)
   {
      if(heap[i].expDays>heap[i/2].expDays)
      {
         temp=heap[i];
         heap[i]=heap[i/2];
         heap[i/2]=temp;

         cout<<"\n----PERCULATE UP----";
      }
      else
         break;
   }
}
void CMaxHeap::perculateDown(int x)
{
   CProduct temp;
   int child;
   for(int i=x;2*i<=size;i=child)
   {
      child=2*i;
      if(child!=size&&heap[child+1].expDays>heap[child].expDays)
         child++;
      if(heap[i].expDays<heap[child].expDays)
      {
         temp=heap[i];
         heap[i]=heap[child];
         heap[child]=temp;

         cout<<"\n----PERCULATE DOWN----";
      }
      else
         break;
   }
}
void CMaxHeap::increaseKeyByValue(int key,int val)
{
   int i=search(key);
   if(i==-1)
      cout<<"\nKey Not Found";
   else
   {
      if(val>0)
      {
      heap[i].expDays=heap[i].expDays+val;
      perculateUp(i);
      cout<<"\nIncreased Successfully";
      }
      else
      {
         cout<<"\nInvalid Value";
      }
   }
}
void CMaxHeap::increaseKeyWithValue(int key,int val)
{
   int i=search(key);
   if(i==-1)
      cout<<"\nKey Not Found";
   else
   {
      if(val>heap[i].expDays)
      {
      heap[i].expDays=val;
      perculateDown(i);
      cout<<"\nIncreased Successfully";
      }
      else
      {
         cout<<"\nInvalid Value";
      }
   }
}
void CMaxHeap::decreaseKeyByValue(int key,int val)
{
   int i=search(key);
   if(i==-1)
      cout<<"\nKey Not Found";
   else
   {
      if(val>0)
      {
      heap[i].expDays=heap[i].expDays-val;
      perculateDown(i);
      cout<<"\nDecreased Successfully";
      }
      else
      {
         cout<<"\nInvalid Value";
      }
   }
}
void CMaxHeap::decreaseKeyWithValue(int key,int val)
{
   int i=search(key);
   if(i==-1)
      cout<<"\nKey Not Found";
   else
   {
      if(val<heap[i].expDays && val>0)
      {
      heap[i].expDays=val;
      perculateDown(i);
      cout<<"\nDecreased Successfully";
      }
      else
      {
         cout<<"\nInvalid Value";
      }
   }
}
void CMaxHeap::findMax()
{

   if(isEmpty())
      cout<<"\nTree is Empty";
   else
   {

   heap[1].display();
   }
}
void CMaxHeap::displayHeap()
{
   if(isEmpty())
      cout<<"\nTree is Empty";
   else
   {
      cout<<"NAME\tID\tQNTY\tPRICE\tEXP\n";
      for(int i=1;i<=size;i++)
         heap[i].display();
   }
}

void CMaxHeap:: getProduct(int i)
{
   heap[i].display();
}

void CMaxHeap::BuildHeap(CProduct p[],int n)
{
    if (n < 0 || n > capacity)
    {
        cout << "Invalid number of products" << endl;
        return;
    }

    size = n;

    for (int i = 1; i <= n; i++)
        heap[i] = p[i - 1];

    for (int i = size / 2; i >= 1; i--)
        perculateDown(i);
}
