#include "../include/array_function.h"

void join_int_arrays(int *src1, size_t size_src1, int *src2, size_t size_src2, int *dest) { size_t index_arr = 0;
        for (size_t i = 0; i < size_src1; i++){
            dest[index_arr] = src1[i];
            index_arr++;
        }
        for (size_t i = 0; i < size_src2; i++){
            dest[index_arr] = src2[i];
            index_arr++;
        } }

void join_and_sort_int_arrays(int* src1, size_t size_src1, int* src2, size_t size_src2, int* dest) { size_t i_src1 = 0 , i_src2 = 0, i_dest = 0; 
        while (i_src1 < size_src1 && i_src2 < size_src2){
            if (src1[i_src1] < src2[i_src2]){
                dest[i_dest++] = src1[i_src1++];
            }
            else{
                dest[i_dest++] = src2[i_src2++];
            }} 
        while (i_src1 < size_src1){
            dest[i_dest++] = src1[i_src1++];
        }
        while (i_src2 < size_src2){
            dest[i_dest++] = src2[i_src2++];
        }
        }

void get_min_and_max_from_int_array(int* src, size_t size, int* min, int* max)  { *max = src[0];
        *min = src[0];
        for (int i = 0; i < size; i++){
            if (src[i] < *min){
                *min = src[i];
            }
            if (src[i] > *max){
                *max = src[i];
            }
        }}
