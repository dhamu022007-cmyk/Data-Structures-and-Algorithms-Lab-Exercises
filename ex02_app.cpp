#include "ex02_head.h"
int main()
{
   CSList l;
   int choice;
   CProduct p;

   cout << "\n\nMenu\n\n1.isEmpty\n2.insertAtFirst\n3.insertAtLast\n4.insertByPosition\n";
   cout << "5.insertAtMiddle\n6.deleteAtFirst\n7.deleteAtLast\n8.deleteByPosition\n9.deleteAtMiddle\n";
   cout << "10.searchByElement\n11.displayForward\n12.moveLastToFirst\n13.insertBeforeId\n14.deleteByEvenPosition\n15.deleteByOddPosition\n16.Exit\n\n";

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
            res = l.insertAtFirst(newNode);
            if (res == 1 || res == 2)
               cout << "\n\nINSERTED SUCCESSFULLY";
            break;
            }
         case 3:
            {
            int res;
            p.get();
            CNode *newNode = new CNode(p);
            res = l.insertAtLast(newNode);
            if (res == 1 || res == 2)
               cout << "\n\nINSERTED SUCCESSFULLY";
            break;
            }
         case 4:
            {
            int res, pos;
            cout << "\n\nEnter the Position";
            cin >> pos;
            p.get();
            CNode *newNode = new CNode(p);
            res = l.insertByPosition(newNode, pos);
            if (res == -1 || res == -2)
               cout << "\n\nINVALID POSITION";
            else if (res == -3)
               cout << "\n\nPOSITION NOT FOUND";
            else
               cout << "\n\nINSERTED SUCCESSFULLY";
            break;
            }
         case 5:
            {
            int res;
            p.get();
            CNode *newNode = new CNode(p);
            res = l.insertAtMiddle(newNode);
            if (res == -1)
               cout << "\n\nList is Empty";
            else if (res == -2)
               cout << "\n\nINVALID POSITION";
            else if (res == -4)
               cout << "\n\nLIST CONTAINS ONE PRODUCT";
            else
               cout << "\n\nINSERTED  SUCCESSFULLY";
            break;
            }
         case 6:
            {
            int res;
            res = l.deleteAtFirst();
            if (res == -1)
               cout << "\n\nLIST IS EMPTY";
            else
               cout << "\n\nDELETED SUCCESSFULLY";
            break;
            }
         case 7:
            { int res;
              res = l.deleteAtLast();
            if (res == -1)
                cout << "\n\nLIST IS EMPTY";
            else
                cout << "\n\nDELETED SUCCESSFULLY";
            break;
        }
        case 8:
        {
            int res, pos;
            cout << "\n\nEnter the Position";
            cin >> pos;
            res = l.deleteByPosition(pos);
            if (res == -1)
                cout << "\n\nLIST IS EMPTY";
            else if (res == -2)
                cout << "\n\nINVALID POSITION";
            else if (res == -3)
                cout << "\n\nPOSITION NOT FOUND";
            else
                cout << "\n\nDELETED SUCCESSFULLY";
            break;
        }
        case 9:
        {
            int res;
            res = l.deleteAtMiddle();
            if (res == -1)
                cout << "List is Empty";
            else if (res == -2)
                cout << "\n\nINVALID POSITION";
            else if (res == -3)
                cout << "\n\nLIST CONTAINS ONE PRODUCT";
            else
                cout << "\n\nDELETED SUCCESSFULLY";
            break;
        }
        case 10:
        {
            int res, id;
            cout << "\n\nEnter id of the product to search";
            cin >> id;
            res = l.search(id);
            if (res == -1)
                cout << "\n\nLIST IS EMPTY";
            else if (res == -2)
                cout << "\n\nPRODUCT NOT FOUND";
            else
                cout << "\n\nPRODUCT FOUND";
            break;
        }
        case 11:
        {
            l.displayForward();
            break;
        }
        case 12:
        {
            int res = l.moveLastToFirst();
            if (res == -1)
                cout << "List is Empty";
            else
                cout << "Moved last product to first Successfully";
            break;
        }
        case 13:
        {
            int id, res;
            cout << "Enter the id of the product before which new product to be inserted:";
            cin >> id;
            p.get();
            CNode *newNode = new CNode(p);
            res = l.insertBeforeId(newNode, id);
            if (res == -1)
                cout << "List is Empty";
            else if (res == -2)
                cout << "Id not found";
            else
                cout << "Inserted Successfully";
            break;
        }
        case 14:
        {
            int res = l.deleteByEvenPosition();
            if (res == -1)
                cout << "List is Empty";
            else if (res == -2)
                cout << "List contains one element";
            else
                cout << "Deleted Successfully";
            break;
        }
        case 15:
        {
            int res = l.deleteByOddPosition();
            if (res == -1)
                cout << "List is Empty";
            else
                cout << "Deleted Successfully";
            break;
        }
        case 16:
            cout << "\n\n----EXITING-----";
            break;
        default:
            cout << "\n\nINVALID CHOICE";
    }
} while (choice != 16);

}
