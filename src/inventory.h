#ifndef INVENTORY_H
#define INVENTORY_H

#include <vector>
#include "Product.h"

class Inventory {
private:
std::vector<Product*> products;

public:
Inventory();
Inventory(const Inventory& other);
Inventory& operator=(const Inventory& other);
~Inventory();
void addProduct(Product* product);
void removeProduct(int id);

Product* findProduct(int id);

void displayAllProducts() const;

double calculateTotalValue() const;
};

#endif