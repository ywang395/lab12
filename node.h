#ifndef __DESKTOP_CS_8_LAB12_NODE_H_
#define __DESKTOP_CS_8_LAB12_NODE_H_

#include <iostream>
using namespace std;
class Treenode
{
public:
int data;
Treenode* lc;
Treenode* rc;
int level = 0 ;
bool is_leaf = false;

Treenode(int value) : data(value), lc(nullptr),rc(nullptr){}

// friend ostream& operator<< (ostream& out, Treenode*& right)
// {
//     out << right->data << endl;
//     if(right->lc != nullptr){
//         out << right->lc->data << endl;}
//     if(right->rc != nullptr ){
//         out << right->rc->data << endl;}
//     return out;
// }
};

void _insert_node (Treenode*& here,int insertThis)
{
    Treenode* temp = new Treenode (insertThis);
    here = temp;
}

#endif // __DESKTOP_CS_8_LAB12_NODE_H_
