#include "ex01_head.h"

CProduct::CProduct()
{
   name="ABC";
   quantity=256;
   id=9108765432;
   price=10.0;
}
CProduct::~CProduct()
{
}
void CProduct::get()
{
   cout<<"\n\nEnter Product Name,ID,Quantity,Price:";
   cin>>name>>id>>quantity>>price;
}
void CProduct::display()
{
   cout<<name<<"\t"<<id<<"\t"<<quantity<<"\t"<<price<<"\n";
}





CListADTarray::CListADTarray(int c)
{
   CProduct m;
   capacity=c;
   arr= new CProduct[capacity];
   for(int i=0;i<capacity;i++)
      arr[i]=m;
   size=0;
}
CListADTarray::~CListADTarray()
{
        capacity=0;
        delete [] arr;
        size=0;
};
bool CListADTarray::isFull()
{
        if(size==capacity)
        {
                return 1;
        }
        else
        {
                return 0;
        }
}
bool CListADTarray::isEmpty()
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
int CListADTarray::insertAtFirst(CProduct elt)
{
        if(isEmpty())
        {
                arr[0]=elt;
                size++;
                return 1;
        }
        else if(isFull())
        {
                return -1;
        }
        else
        {
                for(int i=size;i>0;i--)
                        arr[i]=arr[i-1];
                arr[0]=elt;
                size++;
                return 2;
        }
}
int CListADTarray::insertAtLast(CProduct elt)
{
        if(isFull())
                return -1;
        else
        {
                arr[size]=elt;
                size++;
                return 1;
        }
}
int CListADTarray::insertByPosition(CProduct elt,int pos)
{
        if(isFull())
                return -1;
        else if(isEmpty() && pos==1)
                return insertAtLast(elt);
        else if(isEmpty() && pos!=1)
                return -2;
else
{
                if(pos<=0 || pos>size+1)
                {
                        return -3;
                }
                else
                {
                        if(pos==size+1)
                                return insertAtLast(elt);
                        else
                        {
                                for(int i=size; i>pos-1;i--)
                                {
                                        arr[i]=arr[i-1];
                                }
                                arr[pos-1]=elt;
                                size++;
                                return 3;
                        }
                }
}
}
int CListADTarray::insertAtMiddle(CProduct elt)
{
   if(isFull())
   {
      return -1;
   }
   else if(isEmpty())
   {
      return -2;
   }
   else
   {
      int mid=(size/2)+1;
      return insertByPosition(elt,mid);
   }
}
int CListADTarray::insertBefore(CProduct elt,int key)

{
        int found=-1;
        if(isEmpty())
        {
                return -2;
        }
        else
        {
          for (int i=0;i<size;i++)
             {
                if(arr[i].id==key)
                   {
                      found=i;
                      break;
                   }
             }
        }
        if(found == -1)
           return -3;
        else
           return insertByPosition( elt,found+1);
}

int CListADTarray::deleteAfter(int key)

{
   int found=-1;
        if(isEmpty())
        {
                return -1;
        }
        else
        {
                for (int i=0;i<size;i++)
                {
                        if(arr[i].id==key)
                        {
                                found=i;
                                break;
                         }

                }
        }
        if(found==-1)
           return -3;
        else
           return deleteByPosition(found+2);
}

int CListADTarray::deleteAtFirst()
{
        if(isEmpty())
        {
                return -1;
        }
        else
        {
                for(int i=0;i<size-1;i++)
                {
                        arr[i]=arr[i+1];
                }
                size--;
                return 1;
        }
}
int CListADTarray::deleteAtLast()

{
   CProduct k;
        if(isEmpty())
        {
                return -1;
        }
        else
        {
                arr[size-1]=k;
                size--;
                return 1;
        }
}
int CListADTarray::deleteByPosition(int pos)
{
   if(isEmpty())
   {
      return -1;
   }
   else
   {
      if(pos<1||pos>size)
      {
         return -2;
      }
      else
      {
         for(int i=pos-1;i<size-1;i++)
         {
            arr[i]=arr[i+1];
         }
         size--;
         return 1;
      }
   }
}
int CListADTarray::deleteAtMiddle()
{
   if(isEmpty())
   {
      return -1;
   }
   else
   {
      int mid=(size/2)+1;
      return deleteByPosition(mid);
   }
}
int CListADTarray::deleteAnElement(int id)
{
   int pos=-1;
   if(isEmpty())
   {
      return -1;
   }
   else
   {
      for(int i=0;i<size;i++)
      {
         if(arr[i].id==id)
         {
            pos=i;
            break;
         }
      }
      if(pos==-1)
      {
         return -2;
      }
      else
      {
         for(int i=pos;i<size-1;i++)
         {
            arr[i]=arr[i+1];
         }
         size--;
         return 1;
      }
   }
}
int CListADTarray::searchByElement(int id)
{
        if(isEmpty())
        {
                return -1;
        }
        else
        {
                for (int i=0;i<size;i++)
                {
                        if(arr[i].id==id)
                        {

                                cout<<"NAME\tID\tQUANTITY\tPRICE\n";
                                arr[i].display();
                                return 1;
                         }

                }
                return -2;
        }
}
int CListADTarray::searchByIndex(int index)
{
   if(isEmpty())
   {
      return -1;
   }
   else if(index>size-1||index<0)
   {
      return -2;
   }
   else
   {

      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      arr[index].display();
      return 1;
   }
}
void CListADTarray::displayForward()
{
        if(isEmpty())
        {
                cout<<"list is empty\n";
        }
        else
        {
           cout<<"NAME\tID\tQUANTITY\tPRICE\n";
                for(int i=0;i<size;i++)
                {
                        arr[i].display();
                }
        }
}
void CListADTarray::displayBackward()
{
   if(isEmpty())
   {
      cout<<"List is Empty\n";
   }
   else
   {

      cout<<"NAME\tID\tQUANTITY\tPRICE\n";
      for(int i=size-1;i>=0;i--)
      {
         arr[i].display();
      }
   }
}
