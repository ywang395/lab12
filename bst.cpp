#include "bst.h"
#include <fstream>


bst::bst(string fileName):root(nullptr)
{
    ifstream fin(fileName);
    if(!fin.is_open())
    {
        std::cerr << "Error opening the file!" << std::endl;
    }
    int word;
    while(fin >> word )
    {
        insertNode(root,word);
    }
}


void bst::insertNode(Treenode*& root, int n)
{
        if(root == nullptr)
        {
            _insert_node(root,n);
            return;
        }
        if(n < root->data)
        {
            insertNode(root->lc,n);
        }
        else if(n > root->data)
        {
            insertNode(root->rc,n);
        }
}

bool bst::is_leafNode()
{
    return leaf_node;
}

int bst::find_height(Treenode* root)
{
    if(root == nullptr)
    {
        return -1;
    }
    int rightH = find_height(root->rc);
    int leftH = find_height(root->lc);

    return 1+std::max(rightH,leftH);
}
void bst::search(int data)
{
    Treenode* found = _search(root,data,0);
    if(found != nullptr )
    {
        cout << data << " is at lvl "<< found->level;
            if(found->is_leaf)
            {
                cout << " and " << data << " is a leaf node. ";
            }
            cout << endl;
    }
        else
        {
            cout << "Not found in the tree" ;
        }
}


Treenode* bst::_search (Treenode* _root, int data, int currentlvl) const
{
    if (!_root)
    {
        return nullptr;
    }
    if(data == _root->data)
    {
        _root->level = currentlvl;
        if(_root->lc == nullptr && _root->rc == nullptr)
        {
            _root->is_leaf = true;
        }
        return _root;
    }
    if(data > _root->data)
    {
        return _search (_root->rc,data,currentlvl+1);
    }
    if(data < _root->data)
    {
        return _search (_root->lc,data,currentlvl+1);
    }
}
int bst::getHeight()
{
    return find_height(root);
}



void bst::preorder(Treenode* root)
{
    if (root) {
    cout << root->data << " ";
    preorder(root->lc);
    preorder(root->rc);
    }
}
void bst::in_order(Treenode* root)
{
    if (root) {
    in_order(root->lc);
    cout << root->data << " ";
    in_order(root->rc);
    }
}
void bst::post_order(Treenode* root)
{
    if (root) {
    post_order(root->lc);
    post_order(root->rc);
    cout << root->data << " ";
    }
}

void bst::printPreorder()
{
    cout << "< Preorder >"<< endl;
    preorder(root);
    cout << endl << endl;
}
void bst::printInorder(){
    cout << "< Inorder >"<< endl;
    in_order(root);
    cout << endl << endl;
}
void bst::printPostorder(){
    cout << "< Postorder >"<< endl;
    post_order(root);
    cout << endl << endl;
}

