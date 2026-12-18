#include "ex01_head.h"
main()
{
   int c,choice;
   cout<<"\nEnter Capacity: ";
   cin>>c;
   CListADTarray l(c);
   CProduct s;

   cout<<"\n\nMenu\n1.isFull\n2.isEmpty\n3.insertAtFirst\n4.insertAtLast\n5.insertByPosition\n";
   cout<<"6.insertAtMiddle\n7.deleteAtFirst\n8.deleteAtLast\n9.deleteByPosition\n10.deleteAtMiddle\n11.deleteAnElement\n12.searchByElement\n13.searchByIndex\n14.displayForward\n15.displayBackward\n16.insertBefore\n17.deleteAfter18.Exit\n\n";
   do
   {
      cout<<"\n\nEnter your Choice:";
      cin>>choice;
      switch(choice)
      {
         case 1:
            if(l.isFull())
               cout<<"\n\nList is Full\n";
            else
               cout<<"\n\nList is Not Full\n";
            break;
         case 2:
            if(l.isEmpty())
               cout<<"\n\nList is Empty\n";
            else
               cout<<"\n\nList is Not Empty\n";
            break;
         case 3:
            {
               int elt,res;
               cout<<"\n\nEnter the Product information to be inserted First:";
               s.get();
               res=l.insertAtFirst(s);
               if(res==-1)
                  cout<<"\n\nList is Full";
               else
                  cout<<"\n\nProduct inserted Successfully ";
               break;
            }
        case 4:
            {
               int elt,res;
               cout<<"\n\nEnter the Product details to be inserted Last:";
               s.get();
               res=l.insertAtLast(s);
               if(res==-1)
                  {
                     cout<<"\n\nList is Full";
                  }

               else
                  {
                     cout<<"\n\nProduct Successfully inserted at Last";
                  }
               break;
            }
         case 5:
            {
               int elt,pos,res;
               cout<<"\n\nEnter the Element to be inserted:";
               s.get();
               cout<<"\n\nEnter the position:";
               cin>>pos;
               res=l.insertByPosition(s,pos);
               if(res==-1)
               {
                  cout<<"\n\nList is Full";
               }
               else if(res==-2)
               {
                  cout<<"\n\nList is Empty";
               }
               else if(res==-3)
               {
                  cout<<"\n\nPosition is greater than size";
               }
               else
               {
                  cout<<"\n\nElement Successfully inserted at position";
               }
               break;
            }
         case 6:
            {
               int elt,res;
               cout<<"\n\nEnter the element to be inserted at Middle:";
               s.get();
               res=l.insertAtMiddle(s);
               if(res==-1)
               {
                  cout<<"\n\nList is Full";
               }
               else if(res==-2)
               {
                  cout<<"\nList is Empty";
               }
               else
               {
                  cout<<"\n\nElement Successfully inserted at Middle";
               }
               break;
            }
         case 7:
            {
               int res=l.deleteAtFirst();
               if(res==-1)
               {
                  cout<<"\n\nlist is Empty";
               }
               else
               {
                  cout<<"\n\nFirst element deleted successfully";
               }
               break;
            }
         case 8:
            {
               int res=l.deleteAtLast();
               if(res==-1)
               {
                  cout<<"\n\nList is Empty";
               }
               else
                  cout<<"Product Deleted at last";
               break;
            }
         case 9:
            {
               int pos,res;
               cout<<"\n\nEnter the Position:";
               cin>>pos;
               res=l.deleteByPosition(pos);
               if(res==-1)
               {
                  cout<<"\n\nList is Empty";
               }
               else if(res==-2)
               {
                  cout<<"\n\nPosition is greater than size";
               }
               else
               {
                  cout<<"\n\nProduct deleted successfully";
               }
               break;
            }
         case 10:
            {
               int res=l.deleteAtMiddle();
               if(res==-1)
               {
                  cout<<"\n\nList is Empty";
               }
               else
               {
                  cout<<"\n\nProduct deleted successfully";
               }
               break;
            }
         case 11:
            {
               int id,res;
               cout<<"\n\nEnter the ID of the product to be deleted";
               cin>>id;
               res=l.deleteAnElement(id);
               if(res==-1)
               {
                  cout<<"\n\nList is Empty";
               }
               else if(res==-2)
               {
                  cout<<"\n\nProduct Not found";
               }
               else
               {
                  cout<<"\n\nProduct deleted successfully";
               }
               break;
            }
         case 12:
            {
               int id,res;
               cout<<"Enter the Product ID:";
               cin>>id;
               res=l.searchByElement(id);
               if(res==-1)
               {
                  cout<<"\n\nList is Empty";
               }
               else if(res==-2)
               {
                  cout<<"\n\nProduct Not found";
               }
               else
               {
                  cout<<"\n\nProduct is found";
               }
               break;
            }
         case 13:
            {
               int index,res;
               cout<<"\n\nEnter the index:";
               cin>>index;
               res=l.searchByIndex(index);
               if(res==-1)
               {
                  cout<<"\n\nList is Empty";
               }
               else if(res==-2)
               {
                  cout<<"\n\nIndex Out Of Range";
               }
               else if(res==1)
               {
                  cout<<res<<" "<<"\n\nProduct found";
               }
               else
                  cout<<"Product not found";
               break;
            }
         case 14:
            {
               l.displayForward();
               break;
            }
         case 15:
            {
               l.displayBackward();
               break;
            }
         case 16:
            {
               int res,key;
               cout<<"Enter the id of the product before which the product  to be included:";
               cin>>key;
               cout<<"Enter the product details:";
               s.get();
               res=l.insertBefore(s,key);
               if(res==-1)
               {
                  cout<<"List is Full";

               }
               else if(res==-2)
                  cout<<"List is Empty";
               else if(res==-3)
                  cout<<"Produt Not found";
               else
                  cout<<"Product inserted successfully";
               break;

            }

         case 17:
            {
               int res,key;
               cout<<"Enter the id of the product for which the next product to be deleted:";
               cin>>key;
               res=l.deleteAfter(key);
               if(res==-1)
                  cout<<"List is Empty";
               else if(res==-2)
                  cout<<"No product found after given id";
               else if(res==-3)
                  cout<<"Produt Not found";
               else
                  cout<<"Product Deleted successfully";
               break;
            }

         case 18:
            {
               cout<<"\n\n-----Program Exit------\n\n";
               break;
            }
         default:
            {
               cout<<"\n\nInvalid Choice\n";
            }
      }
   }while(choice!=18);
}
