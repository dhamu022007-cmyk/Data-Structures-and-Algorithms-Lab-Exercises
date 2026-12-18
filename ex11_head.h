#include <iostream>
#include <string>
using namespace std;

class CProduct
{
    friend class CHash;
    public:
        CProduct();
        ~CProduct();
        void get();
        void display();
        int getId();
    private:
        string name;
        int quantity;
        float price;
        int id;
};

class CHash
{
    public:
        CHash(int h);
        ~CHash();
        bool isEmpty();
        bool isFull();
        int insert(CProduct newProduct, int mode);
        int remove(int id, int mode);
        int search(int id, int mode);
        int hashFun(int id);
        int linearHashFun(int id, int i);
        int quadraticHashFun(int id, int i);
        int doubleHashFun(int id, int i);
        int getHashIndex(int id, int i, int mode);
        void displayProduct();
    private:
        CProduct *hash;
        int capacity;
        int size;
};
