#include"Store.h"
#include<iostream>

Store::Store() : money(0){}
void Store::additem(const Item& item{
    inventory.push_back(item);
})
void Store::sellItem(const std::string& itemName, int quantity){
    for(auto& item: inventory){
        if(item.getName()==itemName){
            if(item.reduceStock(quantity)){
                int totalPrice=item.getPrice()*quantity;
                money+=totalPrice;
                std::cout<<quantity<<"個の"<<itemName<<"を販売しました。合計"<<totalPrice<<"円です。\n";

            }
            return;
        }
    }
    std::cout<<itemName<<"は在庫に存在しません。\n";
    void Store::restockItem(const std::string& itemName,int quantity){
        for(auto& item: inventory){
            if(item.getName()==itemName){
                item.addStock(quantity);
                std::cout<<itemName<<"を"<<quantity<<"個補充しました。\n";
                return;
            }
        }
    std::cout<<itemName<<"は在庫に存在しません。\n";
    }
    
    void Store::dailyReport() const{
        std::cout<<"＝＝＝＝ 日報 ＝＝＝\n";
        std::cout<<"現在の売上:"<<money<<"円\n";        
    }   
    int Store::getMoney() const{
        return money;
    }
}

