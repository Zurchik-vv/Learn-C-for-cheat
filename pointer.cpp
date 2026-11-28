//указатель это переменная, которая хранит адрес другой переменной. Если переменная это ячейка с паметью данными то указатель это номер этой ячейки

#include <iostream>

int main() {
    int a = 123;
    int* ptr = &a; // указатель ptr хранит адрес переменной a
    std::cout << "Значение переменной a: " << a << std::endl;
    std::cout << "Адрес переменной a: " << &a << std::endl;
    std::cout << "Значение указателя ptr: " << ptr << std::endl;
    std::cout << "Значение, на которое указывает ptr: " << *ptr << std::endl;
    return 0;
}

// для char вот такой пример
#include <iostream>

main() {
    char c = 'A';
    char* pChar = &c; // указатель pChar хранит адрес переменной c
    std::cout << "Значение переменной c: " << c << std::endl;
    std::cout << "Адрес переменной c: " << &c << std::endl;
    std::cout << "Значение указателя pChar: " << pChar << std::endl;
    std::cout << "Значение, на которое указывает pChar: " << *pChar << std::endl;
    return 0;
}

// оператор sizeof
#include <iostream>
main() {
    char d;
    float e;
    double f;

    std::cout << "size of char:" << sizeof(d) << std::endl;
    std::cout << "size of float:" << sizeof(e) << std::endl;
    std::cout << "size of double:" << sizeof(f) << std::endl;
}