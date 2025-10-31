#ifndef STORE_H
#define STORE_H

#include"Item.h"
#include<vector>
#include<string>

class Store{
    private:
        std::vector<Item>inventory;
        int money;

    public:
        Store();
        void addItem(const Item& item);
        void sellItem(const std::string& itemName, int quantity);
        void showInventory() const;
        void restockitem(const std:: string&itemName,int quantity);
        void dailyReport() const;
        int getMoney() const;

};