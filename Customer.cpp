#include"Customer.h"
#include<iostream>

Customer::Customer(const std:: string& store, const std::string& itemName, int quantity){
    std::cout<<name<<"が"<<itemName<<"を"<<quantity<<"個購入します。\n";
    store.sellItem(itemName,quantity);
}