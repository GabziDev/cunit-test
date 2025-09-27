#include "../include/utils.h"

long factorial(int a) {
    if (a < 0) return -1;
    if (a == 0) return 1;
    else
        return (a * factorial(a - 1));
}