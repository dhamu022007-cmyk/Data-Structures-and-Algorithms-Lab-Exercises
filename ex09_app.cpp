#include "ex09_head.h"
main()
{
   int h,choice;
   cout<<"\nEnter Height: ";
   cin>>h;
   CMaxHeap l(h);
   CProduct p;
   cout<<"\nMENU\n1.isEmpty\n2.insert\n3.deleteMax\n4.searchId\n5.increaseKeyWithValue\n6.increaseKeyByValue";
   cout<<"\n7.decreaseKeyWithValue\n8.decreaseKeyByValue\n9.findMax\n10.displayHeap\n11.BuildHeap\n12.Exit";
   do
   {
      cout<<"\n\nEnter your Choice:";
      cin>>choice;
      switch(choice)
      {
         case 1:
            {
               if(l.isEmpty())
                  cout<<"\nTree is Empty";
               break;
            }
         case 2:
            {
               p.get();
               l.insert(p);
               break;
            }
         case 3:
            {
               l.deleteMax();
               break;
            }
         case 4:
            {
               int i,key;
               cout<<"\nEnter the Expiry days to search";
               cin>>key;
               i=l.search(key);
               if(i==-1)
                  cout<<"\nKey Not Found";
               else
               {
                  cout<<"NAME\tID\tQNTY\tPRICE\tEXP\n";
                  l.getProduct(i);
               }
               break;
            }
         case 5:
            {
               int res,key,val;
               cout<<"\nEnter key to be increase by";
               cin>>key;
               cout<<"\nEnter value to increase by";
               cin>>val;
               l.increaseKeyByValue(key,val);
               break;
            }
         case 6:
            {
               int res,key,val;
               cout<<"\nEnter key to be increase with";
               cin>>key;
               cout<<"\nEnter value to increase with";
               cin>>val;
               l.increaseKeyWithValue(key,val);
               break;
            }
         case 7:
            {
               int res,key,val;
               cout<<"\nEnter key to be decrease by";
               cin>>key;
               cout<<"\nEnter value to decrease by";
               cin>>val;
               l.decreaseKeyByValue(key,val);
               break;
            }
         case 8:
            {
               int res,key,val;
               cout<<"\nEnter key to be decrease with";
               cin>>key;
               cout<<"\nEnter value to decrease with";
               cin>>val;
               l.decreaseKeyWithValue(key,val);
               break;
            }
         case 9:
            {
               l.findMax();
               break;
            }
         case 10:
            {
               l.displayHeap();
               break;
            }
         case 12:
            {
               cout<<"\n--------Exiting--------";
               break;
            }
         case 11:
            int n;
            cout << "Enter number of Products: ";
            cin >> n;
            if (n < 0 || n > 100)
            {
                cout << "Invalid number of Products" << endl;
                break;
            }
            {
                CProduct p[100];
                for (int j = 0; j < n; j++)
                    p[j].get();
                l.BuildHeap(p, n);
                cout << "All products inserted" << endl;
            }
            break;
         default:
            {
               cout<<"\nInvalid Choice";
            }
      }
   }while(choice!=12);
}
