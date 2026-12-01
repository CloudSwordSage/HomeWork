/*
 * @Time    : 2026/12/1 18:44:31
 * @Author  : 墨烟行(GitHub UserName: CloudSwordSage)
 * @File    : ch8.cpp
 * @Desc    :
 */

#include <iostream>

/**
 * @berif: 数组的原地反序
 * @param: arr, 整形数组
 */
auto invert(int * arr, int n) -> void {
    for (int i = 0; i < n / 2; ++i) {
        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
}

auto main() -> int {
    int n = 0;
    std::cout << "请输入数组的长度: ";
    std::cin >> n;
    int arr[n];
    std::cout << "请输入数组元素: ";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }
    invert(arr, n);
    std::cout << "反序后的数组: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}
