#include <iostream>
#include <sstream>
#include <stack>
#include <string>
#include "node.cpp"

int main(int argc, char* argv[]){
    std::stack<BinaryNode*> nodes;
    std::string str;
    std::string strr;

    std::getline(std::cin, str);
    std::stringstream ss(str);

    while (ss >> strr){
        if (strr == "+" || strr == "-" || strr == "*" || strr == "/"){
            BinaryNode* nd = new BinaryNode(strr);
            nd->left = nodes.top();
            nodes.pop();
            nd->right = nodes.top();
            nodes.pop();
            nodes.push(nd);
        } else{
            BinaryNode* nd = new BinaryNode(strr);
            nodes.push(nd);
        }
    }

    nodes.top()->postorder();
    std::cout << "Resultado: " << nodes.top()->data << std::endl;

    return 0;
}