#include "Item.h"
#include<iostream>

Item::Item() : name(""),price(0),stock(0){}
Item::Item(const std::string&itemName, int itemPrice, int itemStock)
    : name(itemName), price(itemPrice), stock(itemStock) {}

std::string::getName() const{
    return name;
}
int Item::getPrice() const{
    return price;
}
int Item::getStock() const{
    return stock;
}
void Item::setName(const std ::strings&itemName){
    name=itemName;
}
void Item::setPrice(int itemPrice){
    price=itemPrice;
}
void Item::setStock(int itemStock){
    stock=itemStock;
}
void Item::addStock(int amount){
    if(amount>0){
        stock += amount;
    }
}
bool Item::reduceStock(int amount){
    if(amount<=stock){
        stock-=amount;
        return true;
    }else{
        std::cout<<name<<"の在庫が不足しています！\n";
        return false;
    }
}



