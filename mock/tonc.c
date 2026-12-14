#include "tonc.h"

void memcpy16(short *dest,short *arr,int len) {
    memcpy(dest,arr,len*2);
}

void memset16(short *dest, short num, int len) {
    memset(dest, num, len*2);
}

