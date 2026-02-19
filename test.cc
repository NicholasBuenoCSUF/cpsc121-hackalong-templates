//Nicholas Bueno
//848324174

#include <iostream>
#include <string>

template <typename T, typename U> class box { // tells c++ that im making a class with a type that wont always be the saem
  private:
    T item_;                            // uses T as a type (like int or double)
    U other_item_;

public:
  box(T item, U other_item):item_(item), // anything after : is the member initialization list
    other_item_(other_item) {}

  void SetValue(T item, U other_item) { // { item_ = item;} // setter / 
    item_ = item;
    other_item_ = other_item;
  }

  T GetValue() { return item_; }

  void Print() {
    std::cout << "The first item is " << item_
              << "\nThe second item is "
              << other_item_ << "\n";
  }
};

int main() {
  std::cout << "test here" << "\n";
  box b_pair(5, 5.5);
  b_pair.Print();
  return 0;
}