#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Item {
private:
    int item_id;
    string name;
    double price;

public:
    Item(int id, string name, double price) {
        this->item_id = id;
        this->name = name;
        this->price = price;
    }

    int getId() const { return item_id; }
    double getPrice() const { return price; }

   
    void setPrice(double newPrice) { price = newPrice; }


    void print_info() const {
        cout << "[" << item_id << "] - Ten: " << name
             << " - Price: " << price << " VND\n";
    }
};
int main() {
    vector<Item> items;
    int choice;

    do {
        cout << "\n===== MENU QUAN LI MAT HANG =====\n";
        cout << "1. THEM MAT HANG MOI (CREATE)\n";
        cout << "2. Hien thi danh sach (READ)\n";
        cout << "3. Cap nhat gia (UPDATE)\n";
        cout << "4. Xoa mat hang (DELETE)\n";
        cout << "5. Thoat\n";
        cout << "Nhap lua chon: ";
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Loi: Vui long nhap so tu 1-9.\n";
            continue;
        }

        switch (choice) {
        case 1: {   // CREATE
            int id;
            string name;
            double price;

            cout << "Nhap ID: ";
            cin >> id;
            cin.ignore();

            cout << "Nhap ten mat hang: ";
            getline(cin, name);

            cout << "Nhap gia: ";
            cin >> price;

            items.push_back(Item(id, name, price));
            cout << "Da them mat hang!\n";
            break;
        }

        case 2: { // READ
            cout << "\n--- DANH SACH MAT HANG ---\n";
            if (items.empty()) cout << "Chua co mat hang nao.\n";
            else {
                for (const auto &item : items) {
                    item.print_info();
                }
            }
            break;
        }

        case 3: { // UPDATE
            int id;
            double newPrice;
            cout << "Nhap id mat hang can nhap gia: ";
            cin >> id;

            bool found = false;
            for (auto &item : items) {
                if (item.getId() == id) {
                    cout << "Nhap gia moi: ";
                    cin >> newPrice;
                    item.setPrice(newPrice);
                    cout << " Cap nhat thanh cong!\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Khong tim thay mat hang!\n";
            break;
        }

        case 4: { // DELETE
            int id;
            cout << "Nhap id mat hang can xoa: ";
            cin >> id;

            bool deleted = false;
            for (size_t i = 0; i < items.size(); i++) {
                if (items[i].getId() == id) {
                    items.erase(items.begin() + i);
                    cout << "Da xoa mat hang!\n";
                    deleted = true;
                    break;
                }
            }
            if (!deleted) cout << " khong tim thay mat hang!\n";
            break;
        }

        case 5:
            cout << "thoat chuong trinh...\n";
            break;

        default:
            cout << "lua chon khong hop le.\n";
        }

    } while (choice != 5);

    return 0;
}
