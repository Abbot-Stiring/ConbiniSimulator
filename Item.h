#ifndef ITEM_H
#define ITEM_H

#include<string>

class Item{
    private:
        std::string name;
        int price;
        int stock;

    public:
        Item();
        Item(const std::string& itemName, int itemPrice, int itemStock);

        std::string getName() const;
        int getPrice() const;
        int getStock() const;

        void setName(const std::string& itemName);
        void setPrice(int itemPrice);
        void setStock(int itemStock);

        void addStock(int amount);
        bool reduceStock(int amount);
};
#endif 