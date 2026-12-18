#include "ex05b_head.h"
main()
{
   CQueue  q;
   CProduct p;
   int choice;
   cout<<"\n\n----------MENU----------\n\n01.isEmpty\n02.peek\n03.DisplayQueue\n";
   cout<<"\n04.Enqueue\n05.Dequeue\n06.makeStackEmpty\n07.size\n08.Exit\n";
   do
   {
      cout<<"\n\nEnter Choice: ";
      cin>>choice;
      switch(choice)
      {
         case 1:
            {
               if(q.isEmpty())
                  cout<<"\nQueue is Empty";
               else
                  cout<<"\nQueue is not Empty";
               break;
            }
         case 2:
            {
               int res=q.peek();
               if(res==-1)
                  cout<<"\nQueue is Empty";
               else
                  cout<<"\nPeek product displayed";
               break;
            }
         case 3:
            {

               q.displayQueue();
               break;
            }
         case 4:
            {
               int res;
               p.get();
               CNode *newNode=new CNode(p);
               res=q.enqueue(newNode);
               if(res==1)
                  cout<<"\nProduct Added into the Queue";
               break;
            }
         case 5:
            {
               int res=q.dequeue();
               if(res==-1)
                  cout<<"\nQueue is Empty";
               else
                  cout<<"\nProduct deleted from the Queue";
               break;
            }
         case 6:
            {
               int res=q.makeStackEmpty();
               if(res==-1)
                  cout<<"\nQueue is already empty";
               else
                  cout<<"\nQueue Emptied";
               break;
            }
         case 7:
            {
               int res=q.size();
               cout<<"Size:"<<res;
               break;
            }
         case 8:
            {
               cout<<"\n\n-----EXITING-----\n\n";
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
