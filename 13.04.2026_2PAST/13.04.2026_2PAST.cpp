#include <iostream>
#include <string>


class Contract {
private:
    int id;
    std::string date;
    double value;

public:
    // Конструктор, принимающий все поля
    Contract(int id, std::string date, double value)
        : id(id), date(date), value(value) {}

    // Методы для взаимодействия с полямми
    void setDate(std::string newDate) { date = newDate;  }
    std::string getDate() const { return date;  }

    // Общее:  Реализация вывода в поток и чтения из потока
    // Оператор вывода (<<)
    friend std::ostream& operator<<(std::ostream& os, const Contract& obj) {
        os << obj.id << " " << obj.date << " " << obj.value;
        return os;
    }

    // Оператор ввода (>>)
    friend std::istream& operator>>(std::istream& is, Contract& obj) {
        is >> obj.id >> obj.date >> obj.value;
        return is;
    }
};




int main()
{
    // Создание конструктора
    Contract myContract(101, "13-04-2026", 5000.50);

    // Вывод в поток
    std::cout << "Данные контракта: " << myContract << std::endl;

    //Проверка (Employee)
    std::cout << "Введите новые данные (ID, Дата, Сумма): ";
    if (std::cin >> myContract) {
        std::cout << "ОБновлено: " << myContract << std::endl;
    }

    return 0;
}

