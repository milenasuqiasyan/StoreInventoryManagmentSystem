#include <iostream>
#include "Product.h"
#include "inventory.h"
#include "electronics.h"
#include "templates.h"

int main() {

    // Create an Inventory object
    Inventory inventory;

    // Add products to the inventory
inventory.addProduct(new Product(1, "Laptop", 1200, 5));
inventory.addProduct(new Product(2, "Mouse", 25, 10));
inventory.addProduct(new Product(3, "Keyboard", 50, 7));

Electronics* laptop = new Electronics(4, "Dell Laptop", 1500, 5, 2);
inventory.addProduct(laptop);

// Display all products in the inventory
std::cout << "\nAll Products:\n";
inventory.displayAllProducts();

//calculate total inventory value
std::cout << "Total Inventory Value:" << inventory.calculateTotalValue() << "\n";


// Find a product by ID
Product* foundProduct = inventory.findProduct(2);

if (foundProduct != nullptr) {

    std::cout << "\nFound Product:\n";
    foundProduct->displayInfo();
} else {
    std::cout << "Product not found.\n";
}

// Remove a product
inventory.removeProduct(2);

std::cout << "\nAfter removing product:\n";

inventory.displayAllProducts();

    // Create a Product object
    Product product1(10, "Sample Product", 19.99, 10);


    // Display product information
    product1.displayInfo();

    // Update product details
    product1.setName("Updated Product");
    product1.setPrice(24.99);
    product1.setQuantity(15);

    // Display updated product information
    product1.displayInfo();

    // Template Test
std::cout << "\nTemplate Test:\n";

std::cout << "Larger integer: " << getLarger(10, 20) << "\n";
std::cout << "Larger double: " << getLarger(4.5, 2.3) << "\n";

// Copy Constructor Test
Inventory inventoryCopy = inventory;

std::cout << "\nCopied Inventory:\n";
inventoryCopy.displayAllProducts();

Inventory inventoryAssigned;
inventoryAssigned = inventory;

std::cout << "\nAssigned Inventory:\n";
inventoryAssigned.displayAllProducts();

  return 0;
}


