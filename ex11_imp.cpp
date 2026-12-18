#include "ex11_head.h"

CProduct::CProduct()
{
    name = "ABC";
    quantity = 0;
    id = -1;
    price = 0.0;
}

CProduct::~CProduct() {}

void CProduct::get()
{
    cout << "\nEnter Product Name: ";
    cin >> name;
    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter Quantity: ";
    cin >> quantity;
    cout << "Enter Price: ";
    cin >> price;
}

void CProduct::display()
{
    if (id != -1 && id != -2) {
        cout << name << "\t" << id << "\t" << quantity << "\t" << price << "\t" <<  "\n";
    }
}
int CProduct::getId()
{
   return id;
}
CHash::CHash(int c)
{
    capacity = c;
    size = 0;
    hash = new CProduct[capacity];
}

CHash::~CHash()
{
    delete[] hash;
}

bool CHash::isEmpty()
{
    return size == 0;
}

bool CHash::isFull()
{
    return size == capacity;
}

int CHash::hashFun(int id)
{
    return id % capacity;
}

int CHash::linearHashFun(int id, int i)
{
    return (hashFun(id) + i) % capacity;
}

int CHash::quadraticHashFun(int id, int i)
{
    return (hashFun(id) + (i * i)) % capacity;
}

bool isPrime(int n) {
    if (n <= 1)
       return false;
    if (n <= 3)
       return true;
    if (n % 2 == 0 || n % 3 == 0)
       return false;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
           return false;
    }
    return true;
}

int getSmallPrime(int capacity) {
    for (int i = capacity - 1; i > 1; --i) {
        if (isPrime(i)) return i;
    }
    return 3;
}

int CHash::doubleHashFun(int id, int i)
{
    int r = getSmallPrime(capacity);
    int hash2 = r - (id % r);
    return (hashFun(id) + (i * hash2)) % capacity;
}

int CHash::getHashIndex(int id, int i, int mode)
{
    if (mode == 1)
       return linearHashFun(id, i);
    if (mode == 2)
       return quadraticHashFun(id, i);
    if (mode == 3)
       return doubleHashFun(id, i);
    return hashFun(id);
}

int CHash::insert(CProduct p, int mode)
{
    if (isFull()) {
        cout << "\nTable is full!";
        return -1;
    }

    int i = 0;
    while (i < capacity) {
        int index = getHashIndex(newProduct.getId(), i, mode);

        if (hash[index].id == -1 || hash[index].id == -2) {
            hash[index] = p;
            size++;
            return index;
        }
        i++;
    }
    cout << "\nTable is Full";
    return -1;
}

int CHash::search(int id, int mode)
{
    int i = 0;
    while (i < capacity) {
        int index = getHashIndex(id, i, mode);
        if (hash[index].id == -1) {
            return -1;
        }
        if (hash[index].id == id) {
            return index;
        }
        i++;
    }
    return -1;
}
int CHash::remove(int id, int mode)
{
    int index = search(id, mode);
    if (index != -1) {
        hash[index].id = -2;
        size--;
        return 1;
    }
    return -1;
}
void CHash::displayProduct()
{
    cout << "Index\tName\tID\tQty\tPrice\n";
    for (int i = 0; i < capacity; i++) {
        cout << i << "\t";
        if (hash[i].id == -1) {
            cout << "-1\n";
        } else if (hash[i].id == -2) {
            cout << "-2\n";
        } else {
            hash[i].display();
        }
    }
}
