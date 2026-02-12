#include <iostream>
#include <string>

class Counter {
private:
    int value; 
public:
   
    Counter() : value(1) {}

    
    Counter(int initialValue) : value(initialValue) {}

    
    void increment() {
        value++;
    }

   
    void decrement() {
        value--;
    }

  
    int getValue() const {
        return value;
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    std::string answer;
    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    std::cin >> answer;

    Counter counter; 

    if (answer == "да") {
        int startValue;
        std::cout << "Введите начальное значение счётчика: ";
        std::cin >> startValue;
        counter = Counter(startValue);  
    }

    char command;
    do {
        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
        std::cin >> command;

        switch (command) {
        case '+':
            counter.increment();
            break;
        case '-':
            counter.decrement();
            break;
        case '=':
            std::cout << counter.getValue() << std::endl;
            break;
        case 'x':
            std::cout << "До свидания!" << std::endl;
            break;
        default:
            std::cout << "Неизвестная команда!" << std::endl;
        }

    } while (command != 'x');

    return 0;
}

