#include<iostream>
bool isPyth(unsigned a, unsigned b, unsigned c) {
    bool p = a * a + b * b == c * c;
    p = a * a + c * c == b * b;
    p = b * b + c * c == a * a;
    return p;
}
int main() {
    using u_t = unsigned;
    u_t a = 0, b = 0, c = 0;
    std::cin >> c >> b;
    size_t count = 0;
    while (std::cin >> a) {
        if (a > 0 && a > UINT_MAX / a) {
            std::cerr << "Overflow occured\n";
            return 2;
        }
        count = count + isPyth(a, b, c);
        c = b;
        b = a;
    }

    if (std::cin.eof()) {
        std::cout << count;
        std::cout << "\n";
    }
    else if (std::cin.fail()) {
        std::cerr << "Input err\n";
        return 1;
    }
}
