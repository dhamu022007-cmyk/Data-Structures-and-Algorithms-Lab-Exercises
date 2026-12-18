#include "ex05a_head.h"
main()
{
   int choice;
   CStack  l;
   CProduct p;
   cout<<"\n\n----------MENU----------\n\n01.isEmpty\n02.peek\n03.DisplayForward\n";
   cout<<"\n04.push\n05.pop\n06.makeStackEmpty\n07.size\n08.Exit\n";
   do
   {
      cout<<"\n\nEnter Choice: ";
      cin>>choice;
      switch(choice)
      {
         case 1:
            {
               if(l.isEmpty())
                  cout<<"\nStack is Empty";
               else
                  cout<<"\nStack is not Empty";
               break;
            }
         case 2:
            {
               int res=l.peek();
               if(res==-1)
                  cout<<"\nStack is Empty";
               else
                  cout<<"\nPeek element displayed";
               break;
            }
         case 3:
            {

               l.displayForward();
               break;
            }
         case 4:
            {
               int res,elt;
               cout<<"Enter Product details id,name,quantity,price:";
               p.get();
               CNode *newNode=new CNode(p);
               res=l.push(newNode);
               if(res==1)
                  cout<<"\nProduct pushed into the stack";
               break;
            }
         case 5:
            {
               int res=l.pop();
               if(res==-1)
                  cout<<"\nStack is Empty";
               else
                  cout<<"\nProduct poped from the stack";
               break;
            }
         case 6:
            {
               int res=l.makeStackEmpty();
               if(res==-1)
                  cout<<"\nStack is already empty";
               else
                  cout<<"\nStack Emptied";
               break;
            }
         case 7:
            {
               int res=l.size();
               cout<<"Size:"<<res;
               break;
            }
         case 8:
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
   }while(choice!=8);
}
