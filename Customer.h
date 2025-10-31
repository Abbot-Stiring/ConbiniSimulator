#ifndef CUSTOMER_H
#define CUSTOMER_H

#include<Store.h>
#include<string>

class Customer{
private:
    std::string name;
public:
    Customer(const std::string& customerName);

    void buyItem(Store& store, const std::string& itemName, int quantity);
};
#endif
