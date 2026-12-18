#include "ex12_head.h"

int main() {
    int v;
    cout << "Enter total number of Product vertices for the Graph: ";
    cin >> v;

    CGraph graph(v);
    int choice;

    do {
        cout << "\n\n----GRAPH OPERATION MENU----\n";
        cout << "1. Construct/Input Graph (Vertices & Weighted Edges)\n";
        cout << "2. Perform BFS Traversal\n";
        cout << "3. Perform DFS Traversal\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
               {
               int res=graph.constructGraph();
               if(res==-1)
                  cout<<"\nGraph Can't be Constructed";
               else if(res==-2)
                  cout<<"\nGraph Should contain minimum 2 vertices";
               else if(res==1)
                  cout<<"\nGraph Constructed Successfully";
                break;
               }
            case 2:
               {
                int res=graph.BFS_Traversal();
               if(res==-1)
                  cout<<"\nGraph is Empty";
               else if(res==-2)
                  cout<<"\nInvalid starting vertex.\n";
               else if(res==1)
                  cout<<"\nTraversed Successfully";
                break;
               }
            case 3:
               {
               int res= graph.DFS_Traversal();
               if(res==-1)
                  cout<<"\nGraph is Empty";
               else if(res==-2)
                  cout<<"\nInvalid starting vertex.\n";
               else if(res==1)
                  cout<<"\nTraversed Successfully";
                break;
               }
            case 4:
               {
                cout << "-----Exiting-----\n";
                break;
               }
            default:
               {
                cout << "Invalid choice\n";
               }
        }
    } while (choice != 4);

    return 0;
}
