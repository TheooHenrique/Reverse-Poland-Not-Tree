#include <string>

struct BinaryNode{
    std::string data;
    BinaryNode* left;
    BinaryNode* right;
    
    //Constructor
    BinaryNode(std::string value): data(value), left(nullptr), right(nullptr) {};

    int postorder() {
        int l, r;
        if (left != nullptr){
            l = left->postorder();
        }
        if (right != nullptr){
            r = right->postorder();
        }

        if (this->data == "+"){
            return this->right->postorder() + this->left->postorder();
        }
        else if (this->data == "-"){
            return this->right->postorder() - this->left->postorder();
        }
        else if (this->data == "*"){
            return this->right->postorder() * this->left->postorder();
        }
        else if (this->data == "/"){
            return this->right->postorder() / this->left->postorder();
        }

        return std::stoi(this->data);
    }
};