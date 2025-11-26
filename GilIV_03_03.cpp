// GilIV_03_03.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
class Store {
public:
    std::string name;
    int number;
    double salesArea;
    double storageArea;

    Store(std::string n = "", int num = 0, double sales = 0.0, double storage = 0.0) {
        name = n;
        number = num;
        salesArea = sales;
        storageArea = storage;

    }

    void print() {
        std::cout << name << "n" << number << "Торговый зал: " << salesArea << "м^2, Склад: " << storageArea << "м^2" << std::endl;
    }

};

int main()
{
    setlocale(LC_ALL, "Russian");
    const int max_stores = 50;
    Store stores[max_stores];
    int storeCount = 0;

    int choice;

    while (true) {
        std::cout << "\n 1 добавить магазин \n2 показать все \n3 Сортировать \n Выход";
        std::cin >> choice;

        if (choice == 1) {
            if (storeCount >= 100) {
                std::cout << "Максимум магазинов" << std::endl;
                
            }

            std::string name;
            int num;
            double sales;
            double storage;

            std::cout << "Название" << std::endl;
            std::cin >> name;
            std::cout << "Номер" << std::endl;
            std::cin >> num;
            std::cout << "Площадь торгового зала" << std::endl;
            std::cin >> sales;
            std::cout << "Площадь склада" << std::endl;
            std::cin >> storage;

            stores[storeCount++] = Store(name, num, sales, storage);
            std::cout << "Добавлено. Всего магазинов" << storeCount << std::endl;

        }
        else if (choice == 2) {
            std::cout << "\nСписок магазинов" << std::endl;
            for (int i = 0; i < storeCount; i++) {
                stores[i].print();
            }
        }
        else if (choice == 3) {
            int field, order;
            std::cout << "Сортировать по \n1 Названию \n2 Номеру \n3 Торговой площади \n4 Площади склада" << std::endl;
            std::cin >> field;

            std::cout << "Порядок  \n1 По Возрастанию \n2 По убыванию" << std::endl;
            std::cin >> order;

            for (int i = 0; i < storeCount - 1; i++) {
                for (int j = 0; j < storeCount - i - 1; j++) {
                    bool needSwap = false;

                    if (field == 1) { //по названию
                        if (order == 1) needSwap = stores[j].name > stores[j + 1].name;
                        else needSwap = stores[j].name < stores[j + 1].name;
                    }
                    else if (field == 2) {
                        if (order == 1) needSwap = stores[j].number > stores[j + 1].number;
                        else needSwap = stores[j].number < stores[j + 1].number;
                    }
                    else if (field == 3) {
                        if (order == 1) needSwap = stores[j].salesArea > stores[j + 1].salesArea;
                        else needSwap = stores[j].salesArea < stores[j + 1].salesArea;
                    }
                    else if (field == 4) {
                        if (order == 1) needSwap = stores[j].storageArea > stores[j + 1].storageArea;
                        else needSwap = stores[j].storageArea < stores[j + 1].storageArea;
                    }

                    if (needSwap) {
                        Store temp = stores[j];
                        stores[j] = stores[j + 1];
                        stores[j + 1] = temp;
                    }
                }
            }
        }
        else if (choice == 4) {
            break;
        }
    }

   
}

