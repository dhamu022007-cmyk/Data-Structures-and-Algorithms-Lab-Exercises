#include "ex04_head.h"
main()
{
   int capacity,choice;
   cout<<"\n\nEnter the capacity: ";
   cin>>capacity;
   CQueue  q(capacity);
   CProduct p;
   cout<<"\n\n----------MENU----------\n01.isFull\n02.isEmpty\n03.peek\n04.DisplayQueue\n";
   cout<<"\n05.Enqueue\n06.Dequeue\n07.makeStackEmpty\n8.size\n9.Exit\n";
   do
   {
      cout<<"\n\nEnter Choice: ";
      cin>>choice;
      switch(choice)
      {
         case 1:
            {
               if(q.isFull())
                  cout<<"\nQueue is Full";
               else
                  cout<<"\nQueue is not Full";
               break;
            }
         case 2:
            {
               if(q.isEmpty())
                  cout<<"\nQueue is Empty";
               else
                  cout<<"\nQueue is not Empty";
               break;
            }
         case 3:
            {
               int res=q.peek();
               if(res==-1)
                  cout<<"\nQueue is Empty";
               else
                  cout<<"\nPeek product displayed";
               break;
            }
         case 4:
            {

               q.displayQueue();
               break;
            }
         case 5:
            {
               int res,elt;
               p.get();
               res=q.enqueue(p);
               if(res==-2)
                  cout<<"\nQueue is Full";
               else
                  cout<<"\nProduct Added into the Queue";
               break;
            }
         case 6:
            {
               int res=q.dequeue();
               if(res==-1)
                  cout<<"\nQueue is Empty";
               else
                  cout<<"\nProduct deleted from the Queue";
               break;
            }
         case 7:
            {
               int res=q.makeStackEmpty();
               if(res==-1)
                  cout<<"\nQueue is already empty";
               else
                  cout<<"\nQueue Emptied";
               break;
            }
         case 8:
            {
               int res=q.size();
               cout<<"Size:"<<res;
               break;
            }
         case 9:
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
   }while(choice!=9);
}
