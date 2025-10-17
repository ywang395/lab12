#ifndef __DESKTOP_CS_8_LAB12_BST_H_
#define __DESKTOP_CS_8_LAB12_BST_H_

#include "node.h"
#include <iostream>


class bst{
    private:
        Treenode* root;
        bool leaf_node = false ;
    public:
        bst():root(nullptr){};
        bst(string fileName);
        void insertNode(Treenode*& root ,int n);
        int find_height(Treenode* root);
        int getHeight();
        void search(int data);
        bool is_leafNode();
        Treenode* _search (Treenode* _root, int data, int currentlvl) const;
        void preorder(Treenode* root);
        void in_order(Treenode* root);
        void post_order(Treenode* root);
        void printPreorder();
        void printInorder();
        void printPostorder();

};
#endif // __DESKTOP_CS_8_LAB12_BST_H_