#include "Product.h" 
#include <iostream>

//constructor

   Product::Product(int id, std::string name, double price, int quantity)
  : id(id), name(name), price(price), quantity(quantity) {}


//destructor

Product::~Product() {}


//getters

int Product::getId() const {

    return id;
}

std::string Product::getName() const {

    return name;
}

double Product::getPrice() const {

    return price;

}

int Product::getQuantity() const{

    return quantity;
}

//setters

void Product::setName(std::string name) {

    this->name = name;
}

void Product::setPrice(double price) {

    if(price>=0)
    this->price = price;
}

void Product::setQuantity(int quantity) {

    if(quantity>=0)
    this->quantity = quantity;
}

//display information
 
void Product::displayInfo() const
 {

    std::cout << "ID:"<< id<< '\n';
    std::cout << "Name:"<< name << '\n';
    std::cout << "Price:"<< price<< '\n';
    std::cout << "Quantity:"<< quantity<< '\n';

}