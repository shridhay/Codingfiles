#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct BSTnode {
    int data;
    BSTnode *left;
    BSTnode *right;
};

void DFS(BSTnode *root){
    if(root != nullptr){
        return;
    }
    if(root -> left != nullptr){
        DFS(root->left);
    }
    if(root -> right != nullptr){
        DFS(root->right);
    }
    return;
}

void stack_DFS(BSTnode *root){
    vector<BSTnode>stack;
    stack.push_back(*root);
    while(stack.size() != 0){
        BSTnode node = stack.at(stack.size()-1);
        stack.erase(stack.end());
        if(node.left != nullptr){
            stack.push_back(*(node.left));
        }
        if(node.right != nullptr){
            stack.push_back(*(node.right));
        }
    }
    return;
}

void queue_BFS(BSTnode *root){
    vector<BSTnode>q;
    q.push_back(*root);
    while(q.size() != 0){
        for (int i = 0; i < q.size(); i++){
            BSTnode node = q.at(0);
            q.erase(q.begin());
            if(node.left != nullptr){
                q.push_back(*(node.left));
            }
            if(node.right != nullptr){
                q.push_back(*(node.right));
            }
        }
    }
    return;
}



BSTnode *addNode(BSTnode *root, int value){
	if (root == nullptr){
		root = new BSTnode;
		root->left = nullptr;
		root->right = nullptr;
		root->data = value;
		return root;
	} else if (value < root->data){
		root->left = addNode(root->left, value);
		return root;
	} else if (value > root->data){
		root->right = addNode(root->right, value);
		return root;
	}
    return root;
}

bool containsValue(BSTnode *root, int value){
    if (root->data == value){
        return true;
    } else if (root->data > value) {
        if (root->left == nullptr){
            return false;
        } else {
            return containsValue(root->left,value);
        }
    } else if (root -> data < value){
        if (root -> right == nullptr){
            return false;
        } else {
            return containsValue(root->right, value);
        }
    }
    return false;
}

BSTnode* nodeSearch (BSTnode *root, int value){
    if (root -> data == value){
        return root;
    } else if (root -> data > value) {
        return nodeSearch(root->left,value);
    } else if (root -> data < value){
        return nodeSearch(root->right, value);
    }
    return nullptr;
}

void display(BSTnode *root){
    if (root == nullptr){
        return;
    } else {
        display(root->left);
        cout << root->data << " ";
        display(root->right);
    }
}

void inOrder(BSTnode *root){
    if (root == nullptr){
        return;
    } else {
        inOrder(root->left);
//        cout << root->data << " ";
        inOrder(root->right);
    }
//    cout << endl;
}

void preOrder(BSTnode *root){
    if (root == nullptr){
        return;
    } else {
//        cout << root->data << " ";
        preOrder(root->left);
        preOrder(root->right);
    }
//    cout << endl;
}

void postOrder(BSTnode *root){
    if (root == nullptr){
        return;
    } else {
        postOrder(root->left);
        postOrder(root->right);
//        cout << root->data << " ";
    }
//    cout << endl;
}

int main() {

	BSTnode *root = nullptr;
	root = addNode(root, 1);
	root = addNode(root, 3);
	root = addNode(root, 5);
	root = addNode(root, 8);
	root = addNode(root, -11);
	root = addNode(root, -15);
	root = addNode(root, -10);
	cout << containsValue(root, -15) << endl;
	cout << containsValue(root, -135) << endl;
    deleteNode(root, 16);
    deleteNode(root, 8);
}
