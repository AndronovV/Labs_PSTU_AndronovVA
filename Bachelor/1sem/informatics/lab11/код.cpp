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
                print();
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
    if (index < 0 || k < 0 || index > size) return;
    if (index == 0)
    {
        pushFront(a[0]);
        DLLNode* cur = head;
        for (int i = 1; i < k; ++i)
        {
            DLLNode* newNode = new DLLNode(a[i]);
            newNode->prev = cur->prev;
            newNode->next = cur;
            if (cur->prev != nullptr)
                cur->prev->next = newNode;
            else
                head = newNode;
            cur->prev = newNode;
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
            newNode->prev = cur->prev;
            newNode->next = cur;
            if (cur->next != nullptr)
                cur->prev->next = newNode;
            else
                head = newNode;
            cur->prev = newNode;
            cur = newNode->next;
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
                print();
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
struct QNode
{
    int data;
    QNode* next;
    QNode(int value)
    {
        data = value;
        next = nullptr;
    }
};
struct mQueue
{
    QNode* head;
    QNode* tail;
    int size;
    mQueue()
    {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }
    void pushFront(int value);
    void pushBack(int value);
    void popFront();
    void popBack();
    void insetBefore(int index, int value);
    void insetAfter(int index, int value);
    void insetBeforeObj(int obj, int value);
    void insetAfterObj(int obj, int value);
    void erase(int index, int k);
    void add(int index, int k, int* a);
    void print();
    void sort();
    void clear();
};
void mQueue::pushBack(int value)
{
    QNode* newNode = new QNode(value);
    if (size == 0)
    {
        head = newNode;
        tail = newNode;
    }
    else
    {
        tail->next = newNode;
        tail = newNode;
    }
    ++size;
}
void mQueue::pushFront(int value)
{
    pushBack(value);
    for (int i = 0; i < size-1; ++i)
    {
        pushBack(head->data);
        popFront();
    }
}
void mQueue::popFront()
{
    if (size == 0) return;
    QNode* temp = head;
    head = head->next;
    delete temp;
    --size;
}
void mQueue::popBack()
{
    if (size == 0) return;
    for (int i = 1; i < size; ++i)
    {
        pushBack(head->data);
        popFront();
    }
    popFront();
}
void mQueue::insetBefore(int index, int value)
{
    if (index < 0 || index >= size) return;
    for (int i = 0; i < index; ++i)
    {
        pushBack(head->data);
        popFront();
    }
    pushBack(value);
    for (int i = index; i < size-1; ++i)
    {
        pushBack(head->data);
        popFront();
    }
}
void mQueue::insetAfter(int index, int value)
{
    if (index < 0 || index >= size) return;
    for (int i = 0; i <= index; ++i)
    {
        pushBack(head->data);
        popFront();
    }
    pushBack(value);
    for (int i = index+1; i < size; ++i)
    {
        pushBack(head->data);
        popFront();
    }
}
void mQueue::insetBeforeObj(int obj, int value)
{
    bool f = false;
    int i = 0;
    for (i; i < size && !f; ++i)
    {
        if (head->data == obj)
        {
            f = true;;
        }
        else
        {
            pushBack(head->data);
            popFront();
        }
    }
    if (f)
    {
        pushBack(value);
        for (i; i < size; ++i)
        {
            pushBack(head->data);
            popFront();
        }
    }
}
void mQueue::insetAfterObj(int obj, int value)
{
    bool f = false;
    int i = 0;
    for (i; i < size && !f; ++i)
    {
        if (head->data == obj)
        {
            f = true;;
        }
        pushBack(head->data);
        popFront();
    }
    if (f)
    {
        pushBack(value);
        for (i; i < size-1; ++i)
        {
            pushBack(head->data);
            popFront();
        }
    }
}
void mQueue::erase(int index, int k)
{
    if (index < 0 || index >= size) return;
    for (int i = 0; i < index; ++i)
    {
        pushBack(head->data);
        popFront();
    }
    for (int i = 0; i < k && i + index < size; ++i)
    {
        popFront();
    }
    for (int i = index; i < size; ++i)
    {
        pushBack(head->data);
        popFront();
    }
}
void mQueue::add(int index, int k, int* a)
{
    if (index < 0 || index >= size) return;
    for (int i = 0; i < index; ++i)
    {
        pushBack(head->data);
        popFront();
    }
    for (int i = 0; i < k; ++i)
    {
        pushBack(a[i]);
    }
    for (int i = index; i < size-k; ++i)
    {
        pushBack(head->data);
        popFront();
    }
}
void mQueue::print()
{
    for (int i = 0; i < size; ++i)
    {
        cout << head->data << ' ';
        pushBack(head->data);
        popFront();
    }
    cout << endl;
}
void mQueue::sort()
{
    mQueue sorted;
    while (size != 0)
    {
        int val = head->data;
        popFront();
        bool inserted = false;
        int n = sorted.size;
        for (int i = 0; i < n && !inserted; ++i)
        {
            int cur = sorted.head->data;
            sorted.popFront();

            if (val < cur)
            {
                sorted.pushBack(val);
                inserted = true;
            }
            sorted.pushBack(cur);
        }
        if (!inserted)
            sorted.pushBack(val);
        print();
        sorted.print();
    }
    for (int i = 0; sorted.size != 0; ++i)
    {
        pushBack(sorted.head->data);
        sorted.popFront();
    }
}
void mQueue::clear()
{
    for (int i = 0; i < size; ++i)
    {
        QNode* temp = head;
        head = head->next;
        delete temp;
        --size;
    }
    head = nullptr;
    tail = nullptr;
    size = 0;
}

struct SNode
{
    int data;
    SNode* next;
    SNode(int value)
    {
        data = value;
        next = nullptr;
    }
};
struct mStack
{
    int size;
    SNode* head;
    mStack()
    {
        size = 0;
        head = nullptr;
    }
    void pushFront(int value);
    void pushBack(int value);
    void popFront();
    void popBack();
    void insetBefore(int index, int value);
    void insetAfter(int index, int value);
    void insetBeforeObj(int obj, int value);
    void insetAfterObj(int obj, int value);
    void erase(int index, int k);
    void add(int index, int k, int* a);
    void print();
    void sort();
    void clear();
};
void mStack::pushFront(int value)
{
    SNode* newNode = new SNode(value);
    newNode->next = head;
    head = newNode;
    ++size;
}
void mStack::pushBack(int value)
{
    int* array = new int[size];
    int p_size = size;
    for (int i = 0; i < p_size; ++i)
    {
        array[i] = head->data;
        popFront();
    }
    pushFront(value);
    for (int i = p_size-1; i >= 0; ++i)
    {
        pushFront(array[i]);
    }
    delete array;
}
void mStack::popFront()
{
    if (size == 0) return;
    SNode* temp = head;
    head = head->next;
    delete temp;
    --size;
}
void mStack::popBack()
{
    if (size == 0) return;
    int* array = new int[size-1];
    int p_size = size-1;
    for (int i = 0; i < p_size; ++i)
    {
        array[i] = head->data;
        popFront();
    }
    popFront();
    for (int i = p_size-1; i >= 0; ++i)
    {
        pushFront(array[i]);
    }
    delete array;
}
void mStack::insetBefore(int index, int value)
{
    if (index < 0 || index >= size) return;
    int* array = new int[index];
    for (int i = 0; i < index; ++i)
    {
        array[i] = head->data;
        popFront();
    }
    pushFront(value);
    for (int i = index-1; i >= 0; ++i)
    {
        pushFront(array[i]);
    }
    delete array;
}
void mStack::insetAfter(int index, int value)
{
    if (index < 0 || index >= size) return;
    insetBefore(index+1, value);
}
void mStack::insetBeforeObj(int obj, int value)
{
    int i = 0, p_size = size;
    int *array = new int[p_size];
    bool f = false;
    for (i; i < p_size && !f; ++i)
    {
        if (head->data == obj)
            f = true;
        else
        {
            array[i] = head->data;
            popFront();
        }
    }
    if (f)
    {
        pushFront(value);
        --i;
    }
    --i;
    for (i; i >= 0; --i)
    {
        pushFront(array[i]);
    }

    delete array;
}
void mStack::insetAfterObj(int obj, int value)
{
    int i = 0, p_size = size;
    int *array = new int[p_size];
    bool f = false;
    for (i; i < p_size && !f; ++i)
    {
        if (head->data == obj)
            f = true;
        array[i] = head->data;
        popFront();
    }
    if (f)
        pushFront(value);
    --i;
    for (i; i >= 0; --i)
    {
        pushFront(array[i]);
    }
    
    delete array;
}
void mStack::erase(int index, int k)
{
    if (index < 0 || index >= size) return;
    int* array = new int[index];
    for (int i = 0; i < index; ++i)
    {
        array[i] = head->data;
        popFront();
    }
    for (int i = 0; i < k && i + index < size; ++i)
    {
        popFront();
    }
    for (int i = index-1; i >= 0; --i)
    {
        pushFront(array[i]);
    }
    delete array;
}
void mStack::add(int index, int k, int* a)
{
    if (index < 0 || index >= size) return;
    int* array = new int[index];
    for (int i = 0; i < index; ++i)
    {
        array[i] = head->data;
        popFront();
    }
    for (int i = 0; i < k; ++i)
    {
        pushFront(a[i]);
    }
    for (int i = index-1; i >= 0; --i)
    {
        pushFront(array[i]);
    }
    delete array;
}
void mStack::print()
{
    int p_size = size;
    int *array = new int[p_size];
    for (int i = 0; i < p_size; ++i)
    {
        cout << head->data << ' ';
        array[i] = head->data;
        popFront();
    }
    for (int i = p_size-1; i >= 0; --i)
    {
        pushFront(array[i]);
    }
    cout << endl;
    delete array;
}
void mStack::sort()
{
    mStack temp;
    mStack sorted;
    while (size != 0)
    {
        int val = head->data;
        popFront();

        while (sorted.size != 0 && sorted.head->data < val)
        {
            temp.pushFront(sorted.head->data);
            sorted.popFront();
        }
        sorted.pushFront(val);
        while (temp.size != 0)
        {
            sorted.pushFront(temp.head->data);
            temp.popFront();
        }
        cout << "--------------------" << endl;
        print();
        temp.print();
        sorted.print();
    }
    int n = sorted.size;
    int *a = new int[n];
    for (int i = 0; i < n; ++i)
    {
        a[i] = sorted.head->data;
        sorted.popFront();
    }
    for (int i = n-1; i >= 0; --i)
        pushFront(a[i]);
    delete a;
}
void mStack::clear()
{
    for (int i = 0; i < size; ++i)
    {
        SNode* temp = head;
        head = head->next;
        delete temp;
        --size;
    }
    head = nullptr;
    size = 0;
}
const int n = 5;

int main()
{
    int nums[] = {1, 2, 3, 4, 5};

    OneLinkedList list;
    list.pushBack(10);
    list.pushFront(0);
    list.insertBefore(0, 1);
    list.print();
    list.erase(0, 2);
    list.insertAfterObj(10, 100);
    list.insertBeforeObj(10, 1000);
    list.Add(1, n, nums);
    list.print();
    cout << endl;
    list.sort();
    list.clear();
    list.print();
    
    DoubleLinkedList list1;
    list1.pushBack(10);
    list1.pushFront(0);
    list1.insertBefore(0, 1);
    list1.print();
    list1.erase(0, 2);
    list1.insertAfterObj(10, 100);
    list1.insertBeforeObj(10, 1000);
    list1.Add(1, n, nums);
    list1.print();
    cout << endl;
    list1.sort();
    list1.clear();
    list1.print();

    mQueue queue;
    queue.pushBack(10);
    queue.pushFront(0);
    queue.insetBefore(0, 1);
    queue.print();
    queue.erase(0, 2);
    queue.insetAfterObj(10, 100);
    queue.insetBeforeObj(10, 1000);
    queue.add(1, n, nums);
    queue.print();
    queue.sort();
    queue.print();
    queue.clear();
    queue.print();

    mStack stack;
    stack.pushBack(10);
    stack.pushFront(0);
    stack.insetBefore(0, 1);
    stack.print();
    stack.erase(0, 2);
    stack.insetAfterObj(10, 100);
    stack.insetBeforeObj(10, 1000);
    stack.add(1, n, nums);
    stack.print();
    stack.sort();
    stack.print();
    stack.clear();
    stack.print();

    OneLinkedList l;
    l.Add(0, n, nums);
    l.print();
}