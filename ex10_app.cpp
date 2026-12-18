#include "ex10_head.h"
main()
{
   int h,choice;
   cout<<"\nEnter Height: ";
   cin>>h;
   CHash l(h);
   CProduct p;
   cout<<"\nMENU\n1.isEmpty\n2.insert\n3.remove\n4.search";
   cout<<"\n5.display\n6.Exit";
   do
   {
      cout<<"\n\nEnter your Choice:";
      cin>>choice;
      switch(choice)
      {
         case 1:
            {
               if(l.isEmpty())
                  cout<<"\n\nTree is Empty";
               break;
            }
         case 2:
            {
               p.get();
               int res=l.insert(p);
               if(res==1)
                  cout<<"\n\nInserted Successfully";
               break;
            }
         case 3:
            {
               int id;
               cout<<"\nEnter the ID to delete:";
               cin>>id;
               int res=l.remove(id);
               if(res==-1)
                  cout<<"\n\nTable is empty";
               else if(res==-2)
                  cout<<"\n\nID not found";
               else
                  cout<<"\n\nDeleted Successfully";
               break;
            }
         case 4:
            {
               int res,key;
               cout<<"\nEnter the ID to search";
               cin>>key;
               res=l.search(key);
               if(res==-1)
                  cout<<"\n\nTable is empty";
               else if(res==-2)
                  cout<<"\n\nID not found";
               else
                  cout<<"\n\nProduct Found";
               break;
            }
         case 5:
            {
               l.displayProduct();
               break;
            }
         case 6:
            {
               cout<<"\n--------Exiting--------\n\n";
               break;
            }
         default:
            {
               cout<<"\nInvalid Choice\n\n";
            }
      }
   }while(choice!=6);
}
