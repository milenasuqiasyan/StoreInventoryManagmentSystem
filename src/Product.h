#ifndef PRODUCT_H
#define PRODUCT_H
#include <iostream>
#include <string>


class Product {

private: 

    int id;
    std::string name;
    double price;
    int quantity;


public: 

  Product(int id, std::string name, double price, int quantity);


  virtual ~Product();


     int getId() const;
     std::string getName() const;
     double getPrice() const;
     int getQuantity() const;



     void setName(std::string name);
     void setPrice (double price);
     void setQuantity(int quantity);


     virtual void displayInfo() const;

     

};


#endif