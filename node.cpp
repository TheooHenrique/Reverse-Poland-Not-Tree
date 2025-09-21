#include <string>

struct BinaryNode{
    std::string data;
    BinaryNode* left;
    BinaryNode* right;
    
    //Constructor
    BinaryNode(std::string value): data(value), left(nullptr), right(nullptr) {};

    int postorder() {
        if (left != nullptr){left->postorder();}
        if (right != nullptr){right->postorder();}
        
        
        if (this->data != "+" && this->data != "-" && this->data != "*" && this->data != "/"){
            return std::stoi(this->data);
        }

        if (this->data == "+"){
            this->data = std::to_string(std::stoi(this->right->data) + std::stoi(this->left->data));
        }
        else if (this->data == "-"){
            this->data = std::to_string(std::stoi(this->right->data) - std::stoi(this->left->data));
        }
        else if (this->data == "*"){
            this->data = std::to_string(std::stoi(this->right->data) * std::stoi(this->left->data));
        }
        else if (this->data == "/"){
            this->data = std::to_string(std::stoi(this->right->data) / std::stoi(this->left->data));
        }

        return std::stoi(this->data);
    }
};