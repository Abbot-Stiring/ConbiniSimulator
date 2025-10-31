#include<iostream>
#include"Store.h"
#include"Customer.h"

int main(){
    Store store;
    store.additem(Item("おにぎり",120,10));
    store.additem(Item("パン",150,15));
    store.additem(Item("ジュース",100,20));
    bool running=true;
    while(running){
        std::cout<<"\n＝＝＝　コンビニシミュレーター　＝＝＝\n";
        std::cout<<"1. 在庫一覧表示\n"
        std::cout<<"2. 商品を販売\n"
        std::cout<<"3. 商品を補充\n"
        std::cout<<"4. 日報表示\n"
        std::cout<<"5. 終了\n"
        std::cout<<"選択肢を入力してください:";

        int choice;
        std:cin>>choice;

        switch(choice){
            case 1:
                store.showInventory();
                break;
            
            case 2:{
                std::string itemName;
                int quantity;
                std::cout<<"商品名を入力:";
                std::cin>>itemName;
                std::cout<<"数量を入力:";
                std::cin>>quantity;
                Customer customer("お客様");
                customer.buyItem(store, itemName,quantity);
                break;        
        }
            case 3:{
                std::string,itemName;
                int quantity;
                std::cout<<"補充する商品名を入力:";
                std::cin>>itemName;
                std::cout<<"補充する数量を入力:";
                std::cin>>quantity;
                store.restockItem(itemName,quantity);
                break;
    }
            case 4:
                store.dailyReport();
                break;
            case 5:
                running=false;
                std::cout<<"シミュレーションを終了します。\n";
                break;
            default:
                std::cout<<"無効な選択です。\n";
        }
    }
    return 0;
}