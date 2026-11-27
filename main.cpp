void displayCart(const vector<Item>& cart) {
    for (const auto& item : cart) {
        cout << item.name << " "
             << item.quantity << " "
             << item.price << endl;
    }
}