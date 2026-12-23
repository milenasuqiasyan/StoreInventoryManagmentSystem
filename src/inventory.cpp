#include "inventory.h"
#include "electronics.h"
#include <iostream>

//constructor
Inventory::Inventory() {}

//copy constructor

Inventory::Inventory(const Inventory& other) {
for (int i = 0; i < other.products.size(); i++) {
Product* product = other.products[i];


    if (product != nullptr) {

      Electronics* electronics = dynamic_cast<Electronics*>(product);

        if (electronics != nullptr) {

          // Եթե Electronics է, պատճենում ենք նաև warranty-ն

          products.push_back(

            
            new Electronics(

              electronics->getId(),
               electronics->getName(),
               electronics->getPrice(),
               electronics->getQuantity(),
               electronics->getWarranty()
                                             )
                              
                                                   );
 } else {

        products.push_back(
            new Product(
                product->getId(),
                product->getName(),
                product->getPrice(),
                product->getQuantity()
            )
        );
    }
}
}
}


Inventory& Inventory::operator=(const Inventory& other) {



if (this == &other) {
    return *this;
}

for (int i = 0; i < products.size(); i++) {
    delete products[i];
}

products.clear();

for (int i = 0; i < other.products.size(); i++) {

    Product* product = other.products[i];

    if (product != nullptr) {

        Electronics* electronics =
            dynamic_cast<Electronics*>(product);

        if (electronics != nullptr) {

            products.push_back(new Electronics(
                electronics->getId(),
                electronics->getName(),
                electronics->getPrice(),
                electronics->getQuantity(),
                electronics->getWarranty()
            ));

        } else {

            products.push_back(new Product(
                product->getId(),
                product->getName(),
                product->getPrice(),
                product->getQuantity()
            ));
        }
    }
}

return *this;
}

//destructor
Inventory::~Inventory() {

    for (int i = 0; i < products.size(); i++) {
        delete products[i];
    }
}   

void Inventory::addProduct(Product* product) {



if (product == nullptr) {
    return;
}

if (findProduct(product->getId()) != nullptr) {
    std::cout << "Product with this ID already exists!\n";
    delete product;
    return;
}

products.push_back(product);

std::cout << "Product added successfully!\n";
}

// Find a product by ID
Product* Inventory::findProduct(int id) {



for (int i = 0; i < products.size(); i++) {

    if (products[i] != nullptr &&
        products[i]->getId() == id) {

        return products[i];
    }
}

return nullptr;
}
   
    


void Inventory::displayAllProducts() const {

  for (int i=0; i < products.size(); i++) {

    if(products[i] != nullptr) {

      products[i]->displayInfo();
    
      std::cout << "-------------------\n";

       }
    }

  }

double Inventory::calculateTotalValue() const {

   double total = 0;
  for (int i = 0; i < products.size(); i++) {

    if (products[i] != nullptr) {

      total += products[i]->getPrice() * products[i]->getQuantity();
    }
  }
  return total;

}

void Inventory::removeProduct(int id) {


for (int i = 0; i < products.size(); i++) {

   if (products[i] != nullptr && products[i]->getId() == id) {

     delete products[i];

products.erase(products.begin() + i);

        std::cout << "Product removed successfully!\n";

        return;
    }
}

std::cout << "Product not found!\n";

}
