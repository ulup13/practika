#include <iostream>
#include <vector>
#include <string>

struct ArrayTransformer {
    // 1. Преобразование массива в строку
    static std::string arrayToString(std::vector<int> arr) {
        if (arr.empty()) return "[]";

        std::string result = "[";
        for (int i = 0; i < arr.size(); i++) {
            result += std::to_string(arr[i]);
            if (i < arr.size() - 1) {
                result += ", ";
            }
        }
        result += "]";
        return result;
    }

    // 2. Сдвиг влево (по одному элементу за раз)
    static void shiftLeft(std::vector<int>& arr, int k) {
        if (arr.size() < 2) return;
        k %= arr.size();

        for (int i = 0; i < k; i++) {
            int first = arr[0];
            for (int j = 0; j < arr.size() - 1; j++) {
                arr[j] = arr[j + 1];
            }
            arr[arr.size() - 1] = first;
        }
    }

    // 3. Сдвиг вправо (по одному элементу за раз)
    static void shiftRight(std::vector<int>& arr, int k) {
        if (arr.size() < 2) return;
        k %= arr.size();

        for (int i = 0; i < k; i++) {
            int last = arr[arr.size() - 1];
            for (int j = arr.size() - 1; j > 0; j--) {
                arr[j] = arr[j - 1];
            }
            arr[0] = last;
        }
    }

    // 4. Перемена местами двух элементов
    static void swap(std::vector<int>& arr, int i1, int i2) {

        if (i1 >= 0 && i1 < arr.size() && i2 >= 0 && i2 < arr.size()) {
            int temp = arr[i1];
            arr[i1] = arr[i2];
            arr[i2] = temp;
        }
    }
};

int main() {
    setlocale(0, "");
    std::vector<int> nums = { 1, 2, 3, 4, 5 };
    std::cout << "Начальный массив: " << ArrayTransformer::arrayToString(nums) << std::endl;

    ArrayTransformer::shiftLeft(nums, 2);
    std::cout << "Сдвиг влево на 2: " << ArrayTransformer::arrayToString(nums) << std::endl;

    ArrayTransformer::shiftRight(nums, 1);
    std::cout << "Сдвиг вправо на 1: " << ArrayTransformer::arrayToString(nums) << std::endl;

    ArrayTransformer::swap(nums, 0, 4);
    std::cout << "Поменяли местами индексы 0 и 4: " << ArrayTransformer::arrayToString(nums) << std::endl;

    return 0;
}
