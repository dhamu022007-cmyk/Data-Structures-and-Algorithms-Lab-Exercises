#include "ex06_head.h"
int main()
{
   CBST l;
   int choice;
   CProduct p;

   cout << "\n\nMenu\n\n1.isEmpty\n2.insert\n3.findMin\n4.findMax\n5.search\n6.inOrder\n7.preOrder\n8.postOrder\n9.deleteProduct\n10.Exit\n\n";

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
            int res;
            p.get();
            CNode *newNode = new CNode(p);
            res = l.insert(newNode);
            if (res == -1)
               cout<<"Product already found in tree";
            else
               cout << "\n\nINSERTED SUCCESSFULLY";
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
               int key;
               cout<<"\n\nEnter id to delete:";
               cin>>key;
               int res=l.deleteProduct(key);
               if(res==1)
                  cout<<"Product deleted Successfully";
               else
                  cout<<"Product Not Found";

               break;
            }
         case 10:
            {
               cout<<"\n\n------Exiting-------\n";
               break;
            }
         default:
            {
               cout<<"\n\nInvalid Choice";
            }
      }
   }while(choice!=10);
}
