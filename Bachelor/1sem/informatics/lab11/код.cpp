#include <iostream>
using namespace std;
//Односвязный список
struct OLLNode
{
    int data;
    OLLNode* next;
    OLLNode(int value)
    {
        data = value;
        next = nullptr;
    }
};
struct OneLinkedList
{
    OLLNode* head;
    OLLNode* tail;
    int size;
    
    void pushFront(int value);
    void pushBack(int value);
    OLLNode* getAt(int index);
    int find(int value);
    void insertBefore(int index, int value);
    void insertAfter(int index, int value);
    void insertBeforeObj(int obj, int value);
    void insertAfterObj(int obj, int value);
    void erase(int index, int k);
    void Add(int index, int k, int* a);
    void print();
    void sort();
    void clear();

    OneLinkedList()
    {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }
};

void OneLinkedList::pushFront(int value)
{
    OLLNode* newNode = new OLLNode(value);
    newNode->next = head;
    if (tail == nullptr)
        tail = newNode;        
    head = newNode;
    ++size;
}
void OneLinkedList::pushBack(int value)
{
    OLLNode* newNode = new OLLNode(value);
    ++size;
    if (head == nullptr)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}
OLLNode* OneLinkedList::getAt(int index)
{
    if (index < 0 || index >= size) return nullptr;
    if (index == size-1) return tail;
    
    OLLNode* cur = head;
    for(int i = 0; i != index; ++i)
    {
        cur = cur->next;
    }
    return cur;
}
int OneLinkedList::find(int value)
{
    OLLNode* cur = head;
    for(int i = 0; i < size; ++i)
    {
        if (cur->data == value)
            return i;
        cur = cur->next;
    }
    return -1;
}
void OneLinkedList::insertBefore(int index, int value)
{
    if (index == 0)
    {
        pushFront(value);
        return;
    }
    OLLNode* left = getAt(index-1);
    if (left == nullptr) return;
    OLLNode* newNode = new OLLNode(value);
    newNode->next = left->next;
    left->next = newNode;
    ++size;
}
void OneLinkedList::insertAfter(int index, int value)
{
    OLLNode* left = getAt(index);
    if (left == nullptr) return;

    OLLNode* newNode = new OLLNode(value);
    newNode->next = left->next;
    left->next = newNode;
    ++size;
}
void OneLinkedList::insertBeforeObj(int obj, int value)
{
    insertBefore(find(obj), value);
}
void OneLinkedList::insertAfterObj(int obj, int value)
{
    insertAfter(find(obj), value);
}
void OneLinkedList::erase(int index, int k)
{
    if (index < 0 || index >= size) return;
    if (index == 0)
    {
        OLLNode* cur = head;
        for(int i = 0; i < k && i < size; ++i)
        {
            OLLNode* temp = cur;
            delete temp;
            cur = cur->next;
            --size;
        }
        head = cur;
        if (cur->next == nullptr)
            tail = cur;
    }
    else
    {
        OLLNode* begin = getAt(index-1);
        OLLNode* cur = begin->next;

        for(int i = index; i < k+index && i < size; ++i)
        {
            OLLNode* temp = cur;
            delete temp;
            cur = cur->next;
            --size;
        }
        begin->next = cur;
        if (begin->next == nullptr)
            tail = begin;
    }
}
void OneLinkedList::Add(int index, int k, int* a)
{
    if (index < 0 || k < 0) return;
    if (index == 0)
    {
        pushFront(a[0]);
        OLLNode* cur = head;
        for (int i = 1; i < k; i++)
        {
            OLLNode* newNode = new OLLNode(a[i]);
            newNode->next = cur->next;
            cur->next = newNode;
            cur = cur->next;
        }
        if (cur->next == nullptr)
            tail = cur;
        size += k-1;
    }
    else
    {
        OLLNode* cur = getAt(index-1);
        if (cur == nullptr) return;
        for (int i = 0; i < k; ++i)
        {
            OLLNode* newNode = new OLLNode(a[i]);
            newNode->next = cur->next;
            cur->next = newNode;
            cur = cur->next;
        }
        if (cur->next == nullptr)
            tail = cur;
        size +=k;
    }
}
void OneLinkedList::print()
{
    OLLNode* cur = head;
    for(int i = 0; i < size; i++)
    {
        cout << cur->data << ' ';
        cur = cur->next;
    }
    cout << endl;
}
void OneLinkedList::sort()
{
    for(int i = 1; i < size; ++i)
    {
        OLLNode* cur = head;
        for(int j = i; j < size; ++j)
        {
            if (cur->next->data < cur->data)
            {
                int temp = cur->data;
                cur->data = cur->next->data;
                cur->next->data = temp;
            }
            cur = cur->next;
        }
    }
}
void OneLinkedList::clear()
{
    OLLNode* cur = head;
    for (int i = 0; i < size; ++i)
    {
        OLLNode* temp = cur;
        cur = cur->next;
        delete temp;
    }
    head = nullptr;
    tail = nullptr;
    size = 0;
}
//Двусвязный список
struct DLLNode
{
    int data;
    DLLNode* next;
    DLLNode* prev;
    DLLNode(int value)
    {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};
struct DoubleLinkedList
{
    DLLNode* head;
    DLLNode* tail;
    int size;
    void pushFront(int value);
    void pushBack(int value);
    DLLNode* getAt(int index);
    int find(int obj);
    void insertBefore(int index, int value);
    void insertAfter(int index, int value);
    void insertBeforeObj(int obj, int value);
    void insertAfterObj(int obj, int value);
    void erase(int index, int k);
    void Add(int index, int k, int* a);
    void print();
    void sort();
    void clear();

    DoubleLinkedList()
    {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }
};
void DoubleLinkedList::pushFront(int value)
{
    DLLNode* newNode = new DLLNode(value);
    newNode->next = head;
    if (head != nullptr)
        head->prev = newNode;
    else
        tail = newNode;
    head = newNode;
    ++size;
}
void DoubleLinkedList::pushBack(int value)
{
    DLLNode* newNode = new DLLNode(value);
    newNode->prev = tail;
    if (tail != nullptr)
        tail->next = newNode;
    else
        head = newNode;
    tail = newNode;
    ++size;
}
DLLNode* DoubleLinkedList::getAt(int index)
{
    if (index < 0 || index >= size) return nullptr;
    DLLNode* cur;
    if (index <= size/2)
    {
        cur = head;
        for (int i = 0; i != index; ++i)
            cur = cur->next;
    }
    else
    {
        cur = tail;
        for (int i = size - 1; i != index; --i)
            cur = cur->prev;
    }
    return cur;
}
void DoubleLinkedList::insertBefore(int index, int value)
{
    DLLNode* cur = getAt(index);
    if (cur == nullptr) return;
    
    DLLNode* newNode = new DLLNode(value);
    newNode->prev = cur->prev;
    newNode->next = cur;
    if (cur->prev != nullptr)
        cur->prev->next = newNode;
    else
        head = newNode;
    cur->prev = newNode;
    ++size;
}
void DoubleLinkedList::insertAfter(int index, int value)
{
    DLLNode* cur = getAt(index);
    if (cur == nullptr) return;
    
    DLLNode* newNode = new DLLNode(value);
    newNode->next = cur->next;
    newNode->prev = cur;
    if (cur->next != nullptr)
        cur->next->prev = newNode;
    else
        tail = newNode;
    cur->next = newNode;
    ++size;
}
int DoubleLinkedList::find(int obj)
{
    DLLNode* cur = head;
    for (int i = 0; i < size; ++i)
        {
            if (cur->data == obj)
                return i;
            cur = cur->next;
        }
    return -1;
}
void DoubleLinkedList::insertBeforeObj(int obj, int value)
{
    insertBefore(find(obj), value);
}
void DoubleLinkedList::insertAfterObj(int obj, int value)
{
    insertAfter(find(obj), value);
}
void DoubleLinkedList::erase(int index, int k)
{
    DLLNode* cur = getAt(index);
    if (cur == nullptr) return;
    if (index == 0)
    {
        DLLNode* cur = head;
        for (int i = 0; i < size && i < index+k; ++i)
        {
            DLLNode* temp = cur;
            delete temp;
            cur = cur->next;
            --size;
        }
        cur->prev = nullptr;
        head = cur;
        if (cur->next == nullptr)
            tail = cur;
    }
    else
    {
        DLLNode* begin = getAt(index-1);
        DLLNode* cur = begin->next;

        for(int i = index; i < k+index && i < size; ++i)
        {
            DLLNode* temp = cur;
            delete temp;
            cur = cur->next;
            --size;
        }
        begin->next = cur;
        if (begin->next == nullptr)
            tail = begin;
        else
            cur->prev = begin;
    }
}
void DoubleLinkedList::Add(int index, int k, int* a)
{
    if (index < 0 || k < 0) return;
    if (index == 0)
    {
        pushFront(a[0]);
        DLLNode* cur = head;
        for (int i = 1; i < k; ++i)
        {
            DLLNode* newNode = new DLLNode(a[i]);
            newNode->next = cur->next;
            newNode->prev = cur;
            if (cur->next != nullptr)
                cur->next->prev = newNode;
            else
                tail = newNode;
            cur->next = newNode;
            cur = cur->next;
        }
        size += k-1;
    }
    else
    {
        DLLNode* cur = getAt(index);
        for (int i = 0; i < k; ++i)
        {
            DLLNode* newNode = new DLLNode(a[i]);
            newNode->next = cur->next;
            newNode->prev = cur;
            cur = cur->next;
            if (cur->next != nullptr)
                cur->next->prev = newNode;
            else
                tail = newNode;
            cur->next = newNode;
        }
        size += k;
    }
}
void DoubleLinkedList::print()
{
    DLLNode* cur = head;
    for(int i = 0; i < size; i++)
    {
        cout << cur->data << ' ';
        cur = cur->next;
    }
    cout << endl;
}
void DoubleLinkedList::sort()
{
    DLLNode* cur = head;
    for(int i = 1; i < size; ++i)
    {
        cur = cur->next;
        DLLNode* n = cur;
        for(int j = i; j > 0; --j)
        {
            if (n->data < n->prev->data)
            {   
                int temp = n->data;
                n->data = n->prev->data;
                n->prev->data = temp;
            }
            n = n->prev;
        }
    }
}
void DoubleLinkedList::clear()
{
    DLLNode* cur = head;
    for (int i = 0; i < size; ++i)
    {
        DLLNode* temp = cur;
        cur = cur->next;
        delete temp;
    }
    head = nullptr;
    tail = nullptr;
    size = 0;
}

int main()
{
    OneLinkedList list;
    list.pushBack(10);
    list.pushFront(0);
    list.insertBefore(0, 1);
    list.print();
    list.erase(0, 2);
    list.insertAfterObj(10, 100);
    list.insertBeforeObj(10, 1000);
    list.print();
    list.sort();
    list.print();
    list.clear();
    list.print();

    cout << endl;
    
    DoubleLinkedList list1;
    list1.pushBack(10);
    list1.pushFront(0);
    list1.insertBefore(0, 1);
    list1.print();
    list1.erase(0, 2);
    list1.insertAfterObj(10, 100);
    list1.insertBeforeObj(10, 1000);
    list1.print();
    list1.sort();
    list1.print();
    list1.clear();
    list1.print();
}
