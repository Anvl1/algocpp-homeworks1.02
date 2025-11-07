#include <iostream>
#include <vector>
#include <Windows.h>

int countGreaterThan(const std::vector<int>& arr, int target) 
{
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) 
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] <= target) 
        {
            left = mid + 1;
        }
        else 
        {
            right = mid - 1;
        }
    }

    return arr.size() - left;
}

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    std::vector<int> sortedArray = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };

    int target;
    std::cout << "Введите точку отсчёта: ";
    std::cin >> target;

    int result = countGreaterThan(sortedArray, target);
    std::cout << "Количество элементов в массиве больших, чем " << target << ": " << result << std::endl;

    return 0;
}