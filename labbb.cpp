#include <iostream>

int main() {
    std::cout << "Hello, World!\n";
    return 0;
}

#include <iostream>

int main() {
    for (float y = 1.3f; y >= -1.1f; y -= 0.1f) {
        for (float x = -1.3f; x <= 1.3f; x += 0.05f) {
            float a = x * x + y * y - 1;
            if (a * a * a - x * x * y * y * y <= 0.0f) {
                std::cout << "*";
            } else {
                std::cout << " ";
            }
        }
        std::cout << "\n";
    }
    return 0;
}
