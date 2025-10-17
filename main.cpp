#include <iostream>
#include "bst.cpp"

int main(){


    bst testTree("data1.txt");
    int data;
    char ans = 'y';
    testTree.printInorder();
    cout << "The height of Tree: " << testTree.getHeight() << endl;
    while (ans == 'y'){

        cout << "Enter data to search : ";
        cin >> data ;
        testTree.search(data);

        cout << "More ? (y/n) : ";
        cin >> ans ;
    }
    return 0;
}