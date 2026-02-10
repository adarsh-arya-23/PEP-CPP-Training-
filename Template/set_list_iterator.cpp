#include <iostream>
#include <vector>
#include <list>
#include <algorithm>

using namespace std;

int main()
{
    // --- PART 1: INITIALIZATION & REVERSAL ---
    vector<int> v = {1, 2, 3, 4, 5, 6};
    list<int> myList(v.begin(), v.end());

    cout << "\nActual List: " << endl;
    for (int i : myList) cout << i << " ";
    cout << endl;

    // Using myList.reverse() is faster for lists than std::reverse
    cout << "\nReverse List: " << endl;
    myList.reverse(); 
    for (int i : myList) cout << i << " ";
    cout << endl;


    // --- PART 2: REMOVING ELEMENTS ---
    // list.remove() is built-in and handles resizing automatically
    cout << "\nRemoved 4 using list::remove: " << endl;
    myList.remove(4);
    for (int i : myList) cout << i << " ";
    cout << endl;

    // Erase-remove idiom (Standard way for vectors, works for list too)
    cout << "\nRemoved 5 using erase-remove idiom: " << endl;
    myList.erase(remove(myList.begin(), myList.end(), 5), myList.end());
    for (int i : myList) cout << i << " ";
    cout << endl;


    // --- PART 3: INSERTION METHODS ---
    list<int> listBack;
    for(int i = 0 ; i < 10 ; i++){
        listBack.push_back(i);
    }
    cout << "\nPUSH BACK (Appends to end): " << endl;
    for(int i : listBack) cout << i << " ";
    cout << endl;

    list<int> listFront;
    for(int i = 1 ; i < 10 ; i++){
        listFront.push_front(i);
    }
    cout << "\nPUSH FRONT (Prepends to start): " << endl;
    for(int i : listFront) cout << i << " ";
    cout << endl;

    return 0;
}
