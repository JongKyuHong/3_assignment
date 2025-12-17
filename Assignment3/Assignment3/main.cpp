// Copyright 2025 JongKyu

#include <iostream>
#include <string>

class Item {
public:
    Item(const std::string& name, int price) {};

    const std::string& GetName() const {
        return name_;
    };
    int GetPrice() const {
        return price_;
    }
    void PrintInfo() const {
        std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;
    }
private:
     std::string name_;
     int price_;
};


template<typename T>
class Inventory {
private:
    T* pItems__;
    int capacity_;
    int size_ = 0;
public:
    Inventory(int capacity = 10) : capacity_(capacity) {
        if (capacity <= 0) {
            capacity_ = 1;
        }
        pItems_ = new T[capacity_];
    }

    ~Inventory() {
        delete[] pItems_;
        pItems_ = nullptr;
    }

    void AddItem(const T& item) {
        if (size_ < capacity_) {
            pItems_[size_++] = item;
        }
        else {
            cout << "인벤토리가 꽉 찼습니다!\n";
        }
    }

    void RemoveLastItem() {
        if (size_ > 1) {
            size_ -= 1;
        }
        else {
            cout << "인벤토리가 비어있습니다.\n";
        }
    }

    int GetSize() const {
        return size_;
    }

    int GetCapacity() const {
        return capacity_;
    }

    void PrintAllItems() const {
        if (size_ > 0) {
            for (int index = 0; i < size_; i++) {
                pItems_.PrintInfo();
            }
        } else {
            cout << "(비어있음)\n";
        }
    }
};


int main() {

    return 0;
}