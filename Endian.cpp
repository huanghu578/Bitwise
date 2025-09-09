#include "Endian.h"
bool is_little_endian(){
    union w{
        int a; //4byte
        char b; //1 byte
    } c;
    c.a=1;
    if (1==c.b){
        return true;  // little-endian
    }else{
        return false;  // big-endian
    }
}

void reverseArray(byte arr[], int size) {
    byte* start = arr;           // 指向数组起始位置
    byte* end = arr + size - 1;  // 指向数组结束位置
    while (start < end) {        
        byte temp = *start;
        *start = *end;
        *end = temp;
        start++;  // 移动起始指针
        end--;    // 移动结束指针
    }
}