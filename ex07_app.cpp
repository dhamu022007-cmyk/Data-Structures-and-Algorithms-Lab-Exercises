#include "ex07_head.h"
int main()
{
   CAVL l;
   int choice;
   CProduct p;

   cout << "\n\nMenu\n\n1.isEmpty\n2.insert\n3.findMin\n4.findMax\n5.search\n6.inOrder\n7.preOrder\n8.postOrder\n9.Exit\n\n";

   do
   {
      cout << "\n\nEnter choice:";
      cin >> choice;
      switch (choice)
      {
         case 1:
            {
            if (l.isEmpty())
               cout << "\n\nList is Empty\n";
            else
               cout << "\n\nList is Not Empty\n";
            break;
            }
         case 2:
            {
            p.get();
            CNode *temp=l.getRoot();
            CNode *newNode = new CNode(p);
            CNode *k = l.insert(temp,newNode);
            if (k == NULL)
               cout<<"Insertion Not Possible";
            else
            {
               l.setRoot(k);
               cout << "\n\nINSERTED SUCCESSFULLY";
            }
            break;
            }
        case 3:
            {
               CNode *k=l.findMin();
               if(k==NULL)
                  cout<<"Minimum NOT found";
               else
               {
                  CProduct d=l.getData(k);
                  cout << "\n\nID\tNAME\tQNTY\tPRICE\n";
                  d.display();
               }
               break;
            }
         case 4:
            {
               CNode *k=l.findMax();
               if(k==NULL)
                  cout<<"Maximum NOT found";
               else{
                  CProduct d=l.getData(k);
                  cout << "\n\nID\tNAME\tQNTY\tPRICE\n";
                  d.display();
               }
               break;
            }

         case 5:
            {
               int key;
               cout<<"\n\nEnter key to seacrh:";
               cin>>key;
               CNode *k=l.search(key);
               if(k==NULL)
                  cout<<"Product NOT found";
               else
               {
                  CProduct d=l.getData(k);
                  cout<<"Product Found";
                  cout << "\n\nID\tNAME\tQNTY\tPRICE\n";
                  d.display();
               }
               break;
            }
         case 6:
            {
               cout << "\n\nID\tNAME\tQNTY\tPRICE\n";
               l.inOrder(l.getRoot());
               break;
            }
         case 7:
            {
               cout << "\n\nID\tNAME\tQNTY\tPRICE\n";
               l.preOrder(l.getRoot());
               break;
            }
         case 8:
            {
               cout << "\n\nID\tNAME\tQNTY\tPRICE\n";
               l.postOrder(l.getRoot());
               break;
            }
         case 9:
            {
               cout<<"\n\n------Exiting-------\n";
               break;
            }
         default:
            {
               cout<<"\n\nInvalid Choice";
            }
      }
   }while(choice!=9);
}
