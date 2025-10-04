#include <iostream>
//find second largest number
int main() {
    int a, b, c;
    std::cout << "Values: ";
    std::cin >> a >> b >> c;

    if (a > b && a > c) {
        if (b > c)
            std::cout << "2nd largest: " << b;
        else
            std::cout << "2nd largest: " << c;
    } else if (b > c && b > a) {
        if (c > a)
            std::cout << "2nd largest: " << c;
        else
            std::cout << "2nd largest: " << a;
    } else if (a > b)
        std::cout << "2nd largest: " << a;
    else
        std::cout << "2nd largest: " << b;

    return 0;
}
