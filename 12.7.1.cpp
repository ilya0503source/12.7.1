#include <string>
#include <iostream>


bool IsKPeriodic(const std::string& str, int k) {
       if (k <= 0 || str.empty()) {
        return false;
    }

        if (str.length() % k != 0) {
        return false;
    }

        std::string base = str.substr(0, k);

       for (int i = k; i < str.length(); i += k) {
        std::string current = str.substr(i, k);
        if (current != base) {
            return false;
        }
    }

    return true;
}

// Пример использования
int main() {
    setlocale(LC_ALL, "");
    std::string test1 = "abcabcabcabc";
    std::string test2 = "abcdabcdabc";

    std::cout << "Тест 1 (k=3): " << (IsKPeriodic(test1, 3) ? "Да" : "Нет") << std::endl;
    std::cout << "Тест 2 (k=4): " << (IsKPeriodic(test2, 4) ? "Да" : "Нет") << std::endl;

    return 0;
}
