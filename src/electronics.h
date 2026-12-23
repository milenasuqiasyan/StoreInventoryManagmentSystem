#ifndef ELECTRONICS_H
#define ELECTRONICS_H

#include "Product.h"

class Electronics : public Product {
private:
int warranty;

public:
Electronics(int id, std::string name, double price,
int quantity, int warranty);



int getWarranty() const;

void displayInfo() const override;
};

#endif 