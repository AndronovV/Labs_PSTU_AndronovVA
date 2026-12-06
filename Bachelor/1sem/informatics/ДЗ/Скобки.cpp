#include <iostream>
#include <string>
using namespace std;

struct Node
{
    char data;
    Node* next;
    Node(char value)
    {
        data = value;
        next = nullptr;
    }
};

struct Stack
{
    Node* head;
    int size;
    Stack()
    {
        head = nullptr;
        size = 0;
    }
    void pushFront(char value);
    void pop();
    void show();
};
void Stack::pushFront(char value)
{
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
    ++size;
}
void Stack::pop()
{
    if (size == 0) return;
    Node* temp = head;
    head = head->next;
    delete temp;
    --size;
}

int main()
{
    setlocale(LC_ALL, ".65001");
    string s;
    Stack checker;
    getline(cin, s);
    int l = s.size();
    bool f = true;
    for (int i = 0; (i < l) && f; ++i)
    {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{')
            checker.pushFront(s[i]);

        else if ((checker.size != 0) && (s[i] == ')' && checker.head->data == '(') || (s[i] == ']' && checker.head->data == '[') || (s[i] == '}' && checker.head->data == '{'))
            checker.pop();
        else
            f = false;

    }
    if ((checker.size == 0) && f)
        cout << "Скобки расположены верно";
    else
        cout << "Скобки расположены неверно";
}