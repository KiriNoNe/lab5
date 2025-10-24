#include "../include/advanced_array_function.h"
#include <stdlib.h>

int max_subarray_sum(int* nums, int size) {
    if (size > 0){
        int max_sum = nums[0];
        int cur_sum = nums[0];
        int i = 1;
        while (i < size){
            if (cur_sum < 0 ){
                cur_sum = nums[i];
            }
            else{
                cur_sum += nums[i];
            }
            if (cur_sum > max_sum){
                max_sum = cur_sum;
            }
            i++;
        }
        return max_sum;
    }
    return 0;
}
int length_of_lis(int* nums, int numsSize) {
    if  (numsSize > 0){
        int cur_num = nums[0];

        int max_len = 1;
        int cur_len = 1;
        int i = 1;
        while (i < numsSize){
            if (nums[i] > cur_num){
                cur_len++;
                cur_num = nums[i];
            }
            else{
                cur_len = 1;
           	cur_num = nums[i];
	    }
            if (cur_len > max_len){
                max_len = cur_len;
            }
            i++;
        }
        return max_len;
    }
    else{
        return 0;
    }
}

int* merge(int* intervals, int intervalsSize, int* returnSize) {
    if (intervalsSize <= 0) {
        *returnSize = 0;
        return NULL;
    }
    int* array = malloc(sizeof(int) * intervalsSize * 2);
    int idx_arr = 0;

    int start = intervals[0];
    int end = intervals[1];

    for (int i = 2; i < intervalsSize*2 ; i+=2){
        if (intervals[i] < end){
            if (intervals[i+1] > end){
                end = intervals[i+1];
            }
        }
        else{
            array[idx_arr] = start;
            idx_arr++;
            array[idx_arr] = end;
            idx_arr++;
            start = intervals[i];
            end = intervals[i+1];
        }
    }
    array[idx_arr] = start;
    idx_arr++;
    array[idx_arr] = end;
    idx_arr++;
    *returnSize = idx_arr /2 ;
    return array;
}
