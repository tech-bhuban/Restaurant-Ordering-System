


#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

class MenuItem {
public:
    std::string name;
    double price;
    
    MenuItem(std::string n, double p) : name(n), price(p) {}
    
    void display() {
        std::cout << std::left << std::setw(20) << name 
                  << "$" << std::fixed << std::setprecision(2) << price << "\n";
    }
};

class Order {
    std::vector<MenuItem> items;
    double total = 0;
public:
    void addItem(MenuItem item) {
        items.push_back(item);
        total += item.price;
        std::cout << "Added: " << item.name << "\n";
    }
    
    void showOrder() {
        std::cout << "\n=== Current Order ===\n";
        for(auto& item : items) item.display();
        std::cout << "Total: $" << total << "\n";
    }
    
    void completeOrder() {
        std::cout << "\nOrder complete! Total: $" << total 
                  << "\nThank you for your order!\n";
        items.clear();
        total = 0;
    }
};

int main() {
    MenuItem burger("Burger", 9.99);
    MenuItem fries("Fries", 3.99);
    MenuItem drink("Soda", 2.49);
    
    Order order;
    order.addItem(burger);
    order.addItem(fries);
    order.addItem(drink);
    order.showOrder();
    order.completeOrder();
    return 0;
}

