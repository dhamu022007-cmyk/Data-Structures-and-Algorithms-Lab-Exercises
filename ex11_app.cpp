#include "ex11_head.h"

int main()
{
    int capacity, mode, choice;
    cout << "Enter Table Capacity: ";
    cin >> capacity;

    cout << "Select Hashing Technique:\n1. Linear Probing\n2. Quadratic Probing\n3. Double Hashing\nChoice: ";
    cin >> mode;

    CHash t(capacity);

    do {
        cout << "\n----MENU----\n1. Insert Product\n2. Search Product\n3. Remove Product\n4. Display Table\n5. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1) {
            CProduct p;
            p.get();
            int i = t.insert(p, mode);
            if(i != -1)
               cout << "Inserted Successfully at index: " <<i<<"\n";
            else
               cout<<"Table is Full\n";
        }
        else if (choice == 2) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;
            int i = t.search(id, mode);
            if (i != -1)
               cout << "Found at index: " << i << "\n";
            else
               cout << "Product not found\n";
        }
        else if (choice == 3) {
            int id;
            cout << "Enter ID to remove: ";
            cin >> id;
            int i=t.remove(id, mode);
            if(i!=-1)
               cout<<"Deleted Successfuly\n";
            else
               cout<<"Product not found\n";
        }
        else if (choice == 4) {
            t.displayProduct();
        }
    } while (choice != 5);

    return 0;
}
