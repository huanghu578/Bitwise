#include <limits.h>
#include <algorithm>
#include <bitset>
#include <cassert>  // 或者 #include <assert.h>
#include <iostream>
#include <type_traits>
#include <vector>
// 3&10 = 00000011 & 00001010 = 00000010 （十进制2）

template <typename T, typename = std::enable_if_t<std::is_integral<T>::value>>
void reset_bits_by_indexs(T& value, std::vector<int> indexs) {
    std::for_each(indexs.begin(), indexs.end(), [&value](int index) {
        int mask = ~(1 << index);
        value &= mask;
    });
    
}

template <typename T, typename = std::enable_if_t<std::is_integral<T>::value>>
void set_bits_by_indexs(T& value, std::vector<int> indexs) {
    std::for_each(indexs.begin(), indexs.end(), [&value](int index) {
        int mask = 1 << index;
        value |= mask;
    });
}

template <typename T, typename = std::enable_if_t<std::is_integral<T>::value>>
void reverse_bits_by_indexs(T& value, std::vector<int> indexs) {
    std::for_each(indexs.begin(), indexs.end(), [&value](int index) {
        int mask = 1 << index;
        value ^= mask;
    });
}

template <typename T, typename = std::enable_if_t<std::is_integral<T>::value>>
void merge_flags(T& value, std::vector<int> flags) {
    std::for_each(flags.begin(), flags.end(),
                  [&value](int flag) { value |= flag; });
}

/// @brief 获取指定索引的位, index 从 0 开始
/// @tparam T
/// @tparam type
/// @param value
/// @param index
/// @return
template <typename T, typename = std::enable_if_t<std::is_integral<T>::value>>
bool fetch_bit_by_index(T value, int index) {
    int mask = 1 << index;
    return value & mask;
}

int main() {
    int i = 0b11111111;
    // std::cout << std::bitset<8>(i) << std::endl;
    reset_bits_by_indexs(i, {2, 1, 5});
    assert(i == 0b11011001);

    int k = 0b10000000;

    reverse_bits_by_indexs(k, {2, 1, 7});

    assert(k == 0b00000110);
    //std::cout << std::bitset<8>(k) << std::endl;
    while (1);
    return 0;
}