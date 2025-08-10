/*
Write a function that will merge the contents of two sorted (ascending order) arrays of type double
values, storing the result in an array output parameter (still in ascending order). The function
should not assume that both its input parameter arrays are the same length but can assume that
one array does not contain two copies of the same value. The result array should also contain no
duplicate values.
*/

#include <stdio.h>
#include <stdlib.h>

void merge_arrays(double *arr1,int n1,double *arr2,int n2,double **result,int *result_size){
    int i=0,j=0,k=0;
    *result=(double *)malloc((n1+n2)*sizeof(double));
    if(*result == NULL){
        printf("Memory allocation failed\n");
        return;
    }
    while(i<n1 && j<n2){
        if(arr1[i]<arr2[j]){
            (*result)[k++]=arr1[i++];
        }else if(arr1[i] > arr2[j]){
            (*result)[k++]=arr2[j++];
        }else{
            //handle duplicates by only adding one value
            (*result)[k++]=arr1[i++];
            j++;
            //skip the duplicate in the second array
        }
    }
    //copy remaining elements from arr1
    while(i<n1){
        (*result)[k++]=arr1[i++];
    }
    //copy remaining elements from arr2
    while(j<n2){
        (*result)[k++]=arr2[j++];
    }
    *result_size=k;
}
int main(){
    double arr1[]={-10.5,-1.8,3.5,6.3,7.2};
    int n1=sizeof(arr1)/sizeof(arr1[0]);

    double arr2[]={-1.8,3.1,6.3};
    int n2=sizeof(arr2)/sizeof(arr2[0]);

    double *result;
    int result_size;

    merge_arrays(arr1,n1,arr2,n2,&result,&result_size);
    printf("Merged array: ");
    for(int i=0;i<result_size;i++){
        printf("%.1lf ",result[i]);
    }
    printf("\n");
    free(result);
    return 0;
}