#include <iostream>
#include <ctime>
#include "FwdList.h"
using namespace std;

int main()
{
    srand(time(0));

    FwdList<int> list;

    cout << "=== AddToHead ===" << endl;
    for (size_t i = 0; i < 10; i++)
    {
        list.AddToHead(rand() % 50);
        list.Show();
    }

    cout << "\n=== AddToTail ===" << endl;
    for (size_t i = 0; i < 5; i++)
    {
        list.AddToTail(rand() % 50);
        list.Show();
    }

    cout << "\n=== DeleteFromHead ===" << endl;
    for (size_t i = 0; i < 3; i++)
    {
        list.DeleteFromHead();
        list.Show();
    }

    cout << "\n=== DeleteFromTail ===" << endl;
    for (size_t i = 0; i < 3; i++)
    {
        list.DeleteFromTail();
        list.Show();
    }

    cout << "\n=== DeleteAll ===" << endl;
    list.DeleteAll();
    list.Show();

    cout << "\nTest complete!" << endl;

}

