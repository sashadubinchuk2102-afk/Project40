#pragma once
#include <iostream>
using std::cout;
using std::endl;
using std::cin;


template <typename T>
struct Node
{
    T data;
    Node* next;
    Node(const T& data = T(), Node* next = nullptr)
        : data{ data }, next{ next } {
    }
};


template<typename T>
class FwdList
{
private:
    Node<T>* head = nullptr;
    Node<T>* tail = nullptr;
    size_t size = 0;
public:
    FwdList() = default;

    bool isEmpty() const { return head == nullptr; }

    void AddToHead(const T& data)
    {
        auto tmp = new Node<T>(data, head);
        if (isEmpty())
            tail = tmp;
        head = tmp;
        size++;
    }

    void AddToTail(const T& data)
    {
        auto tmp = new Node<T>(data);
        if (isEmpty())
        {
            head = tail = tmp;
        }
        else
        {
            tail->next = tmp;
            tail = tmp;
        }
        size++;
    }

    void DeleteFromHead()
    {
        if (isEmpty())
        {
            cout << "List is Empty" << endl;
            return;
        }
        auto tmp = head;
        head = head->next;
        delete tmp;
        size--;
        if (isEmpty())
            tail = nullptr;
    }

    void DeleteFromTail()
    {
        if (isEmpty())
        {
            cout << "List is Empty" << endl;
            return;
        }
        if (head == tail)
        {
            delete head;
            head = tail = nullptr;
        }
        else
        {
            auto tmp = head;
            while (tmp->next != tail)
                tmp = tmp->next;
            delete tail;
            tail = tmp;
            tail->next = nullptr;
        }
        size--;
    }

    void DeleteAll()
    {
        while (!isEmpty())
            DeleteFromHead();
    }

    void Show() const
    {
        if (isEmpty())
        {
            cout << "List is Empty" << endl;
            return;
        }
        auto tmp = head;
        cout << "List :: ";
        while (tmp != nullptr)
        {
            cout << tmp->data << "\t";
            tmp = tmp->next;
        }
        cout << endl;
    }

    ~FwdList()
    {
        DeleteAll();
        cout << "Destructor called. List memory cleared." << endl;
    }
};
