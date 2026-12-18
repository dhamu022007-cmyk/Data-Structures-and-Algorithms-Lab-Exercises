#include <iostream>
#include <string>
using namespace std;
class CProduct {
    friend class CGraph;
public:
    CProduct();
    ~CProduct();
    void get();
    void display();
private:
    string name;
    int quantity;
    float price;
    int id;
};
class CGraph {
public:
    CGraph(int v);
    ~CGraph();
    int constructGraph();
    int BFS_Traversal();
    int DFS_Traversal();
private:
    void DFS_Helper(int start, bool* visitedArr);
    int vertex, edge;
    int **adjMat;
    int *visted;
    CProduct *product;
};
