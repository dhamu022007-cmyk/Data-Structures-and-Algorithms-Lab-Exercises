#include "ex12_head.h"
#include <queue>
#include <stack>
CProduct::CProduct() {
    name = "ABC";
    quantity = 0;
    id = 0;
    price = 0.0;
}

CProduct::~CProduct() {}

void CProduct::get() {
    cout << "Enter Product Name: ";
    cin >> name;
    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter Quantity: ";
    cin >> quantity;
    cout << "Enter Price: ";
    cin >> price;
}

void CProduct::display() {
    cout << name << "\t" << id << "\t" << quantity << "\t" << price << "\n";
}
CGraph::CGraph(int v) {
    vertex = v;
    edge = 0;
    adjMat = new int*[vertex];
    for (int i = 0; i < vertex; i++) {
        adjMat[i] = new int[vertex];
        for (int j = 0; j < vertex; j++) {
            adjMat[i][j] = 0;
        }
    }
    visted = new int[vertex];
    for(int i=0;i<vertex;i++)
    {
       visted[i]=0;
    }
    product = new CProduct[vertex];
}

CGraph::~CGraph() {
    for (int i = 0; i < vertex; i++) {
        delete[] adjMat[i];
    }
    delete[] adjMat;
    delete[] visted;
    delete[] product;
}

int CGraph::constructGraph() {
    if (vertex == 0)
       return -1;
    if(vertex==1)
       return -2;
    cout << "\nAssign Products to Vertices \n";
    for (int i = 0; i < vertex; i++) {
        cout << "\nVertex [" << i << "] Details:\n";
        product[i].get();
    }

    cout << "\nEnter total number of edges to add: ";
    cin >> edge;

    cout << "\nDefine Undirected Weighted Edges \n";
    for (int i = 0; i < edge; i++) {
        int u, v, weight;
        cout << "Edge " << i + 1 << " -> Enter Source (0 to " << vertex - 1 << "), Destination, and Weight: ";
        cin >> u >> v >> weight;

        if (u >= 0 && u < vertex && v >= 0 && v < vertex) {
            adjMat[u][v] = weight;
            adjMat[v][u] = weight;
        } else {
            cout << "Invalid vertex indices! Try adding this edge again.\n";
            i--;
        }
    }
    return 1;
}
int CGraph::BFS_Traversal() {
    if (vertex == 0) return -1;

    bool* visitedArr = new bool[vertex];
    for (int i = 0; i < vertex; i++) {
        visitedArr[i] = false;
    }

    int start;
    cout << "Enter starting vertex for BFS (0 to " << vertex - 1 << "): ";
    cin >> start;
    if (start < 0 || start >= vertex) {
        delete[] visitedArr;
        return -2;
    }

    cout << "\n--- BFS Traversal Sequence (Product Details) ---\n";
    cout << "Name\tID\tQty\tPrice\n";

    queue<int> q;
    visitedArr[start] = true;
    q.push(start);

    for (int i = 0; i < vertex; i++) {
        if (q.empty()) {
            if (!visitedArr[i]) {
                cout << "\n[Disconnected Component Found]\n";
                visitedArr[i] = true;
                q.push(i);
            } else {
                continue;
            }
        }

        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            product[curr].display();

            for (int i = 0; i < vertex; i++) {
                if (adjMat[curr][i] != 0 && !visitedArr[i]) {
                    visitedArr[i] = true;
                    q.push(i);
                }
            }
        }
    }

    delete[] visitedArr;
    return 1;
}
int CGraph::DFS_Traversal() {
    if (vertex == 0) return -1;

    bool* visitedArr = new bool[vertex];
    for (int i = 0; i < vertex; i++) {
        visitedArr[i] = false;
    }

    int start;
    cout << "Enter starting vertex for DFS (0 to " << vertex - 1 << "): ";
    cin >> start;
    if (start < 0 || start >= vertex) {
        delete[] visitedArr;
        return -2;
    }

    cout << "\n--- DFS Traversal Sequence (Product Details) ---\n";
    cout << "Name\tID\tQty\tPrice\n";

    stack<int> s;
    s.push(start);

    for (int i = 0; i < vertex; i++) {
        if (s.empty()) {
            if (!visitedArr[i]) {
                cout << "\n[Disconnected Component Found]\n";
                s.push(i);
            } else {
                continue;
            }
        }

        while (!s.empty()) {
            int curr = s.top();
            s.pop();

            if (!visitedArr[curr]) {
                visitedArr[curr] = true;
                product[curr].display();

                for (int i = vertex - 1; i >= 0; i--) {
                    if (adjMat[curr][i] != 0 && !visitedArr[i]) {
                        s.push(i);
                    }
                }
            }
        }
    }

    delete[] visitedArr;
    return 1;
}
