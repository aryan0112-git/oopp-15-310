#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Item {
public:
    string name;
    int quantity;
    double price;
};

int main() {
    vector<Item> cart = {
        {"Laptop", 1, 55000},
        {"Mouse", 2, 800},
        {"Keyboard", 1, 1500},
        {"Headphones", 1, 2500}
    };

    return 0;
}