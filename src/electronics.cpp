#include "electronics.h"
#include <iostream>

Electronics::Electronics(int id, std::string name, double price,
int quantity, int warranty)
: Product(id, name, price, quantity),
warranty(warranty) {}

int Electronics::getWarranty() const {
return warranty;
}

void Electronics::displayInfo() const {
Product::displayInfo();
std::cout << "Warranty: " << warranty << " years\n";
}