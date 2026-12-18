#include "ex03_head.h"
main()
{
   int capacity,choice;
   cout<<"\n\nEnter the capacity: ";
   cin>>capacity;
   CStack  l(capacity);
   CProduct p;
   cout<<"\n\n----------MENU----------\n01.isFull\n02.isEmpty\n03.peek\n04.DisplayForward\n05.DisplaYBackward";
   cout<<"\n06.push\n07.pop\n8.makeStackEmpty\n9.size\n10.Exit\n";
   do
   {
      cout<<"\n\nEnter Choice: ";
      cin>>choice;
      switch(choice)
      {
         case 1:
            {
               if(l.isFull())
                  cout<<"\nStack is Full";
               else
                  cout<<"\nStack is not Full";
               break;
            }
         case 2:
            {
               if(l.isEmpty())
                  cout<<"\nStack is Empty";
               else
                  cout<<"\nStack is not Empty";
               break;
            }
         case 3:
            {
               int res=l.peek();
               if(res==-1)
                  cout<<"\nStack is Empty";
               else
                  cout<<"\nPeek element displayed";
               break;
            }
         case 4:
            {

               l.displayForward();
               break;
            }
         case 5:
            {

               l.displayBackward();
               break;
            }
         case 6:
            {
               int res,elt;
               cout<<"Enter Product details id,name,quantity,price:";
               p.get();
               res=l.push(p);
               if(res==-2)
                  cout<<"\nStack is Full";
               else
                  cout<<"\nProduct pushed into the stack";
               break;
            }
         case 7:
            {
               int res=l.pop();
               if(res==-1)
                  cout<<"\nStack is Empty";
               else
                  cout<<"\nProduct poped from the stack";
               break;
            }
         case 8:
            {
               int res=l.makeStackEmpty();
               if(res==-1)
                  cout<<"\nStack is already empty";
               else
                  cout<<"\nStack Emptied";
               break;
            }
         case 9:
            {
               int res=l.size();
               cout<<"Size:"<<res;
               break;
            }
         case 10:
            {
               cout<<"-----EXITING-----";
               break;
            }
         default:
            {
               cout<<"Invalid Option";
               break;
            }
      }
   }while(choice!=10);
}
