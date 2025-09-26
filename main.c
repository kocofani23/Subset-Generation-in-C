#include <stdio.h>
#include <stdlib.h>
/**
@brief: algorithm to find all substrings of a given array
@param1: array in which the subsets we need to find
@param2: size of array
@param3: the array containing all the subsets, initially allocated with 0 elements
@param4: index value in which the recursive call starts again
@returns: nothing, just recursively calls itself and other functions
*/
void calcSubset(int *arr, int n, int *subSet, int index);

/**
@brief: function in which a number is appended as the last element of the subset array
@param1: subset array which is dynamically allocated, so that its size changes during the program run
@param2: the number to be appended as the laste element of the subset array
@returns: the subset array with the num element appended as last
*/
void appendToSubset(int *subSet, int num);

/**
@brief: function to print the subset array every time some element is appended on the screen
@param1: the subset array, which is dynamically allocated
@returns: Nothing, just prints the array on the screen
*/
void printLastSubset(int *subSet);

/**
@brief: function to remove the last element of the subset array
@param1: the subset array, which is dynamically allocated
@returns: the subset array with the last element removed
*/
void removeLastSubset(int *subSet);

int main()
{
    int i, n;

    printf("Enter size of array: "); // call to get the size of the array
    scanf("%d", &n);

    int *arr, *subSet;
    arr = (int*)malloc(n * sizeof(int));
    subSet = (int*)calloc(n, sizeof(int));
    if(arr == NULL || subSet == NULL){
        printf("Could not allocate memory"); // checking if there is enough memory to allocate both arrays
        return -1;
    }

    printf("Enter elements of array: "); // getting the elements of the array from the user
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    calcSubset(arr, n, subSet, 0); // first call to recursive function

    free(arr);
    free(subSet); // freeing allocated memory

    return 0;
}

void calcSubset(int *arr, int n, int *subSet, int index)
{
    int i;
    printLastSubset(subSet); // first printing the subset then doing the processes

    for(i=index; i<n; i++){
        appendToSubset(subSet, arr[i]); // first call to append an element
        calcSubset(arr, n, subSet, i+1); // recursive call to function
        removeLastSubset(subSet); // removing the last element from the array
    }
}

void appendToSubset(int *subSet, int num)
{
    int i = 0;

    while(subSet[i] != 0)
        i++; // increasing the i value until an element is != than 0
    subSet[i] = num;  // appending as the last element
}

void printLastSubset(int *subSet)
{
    int i = 0;

    while(subSet[i] != 0){
        printf("%d ", subSet[i]); // printing the subset array
        i++;
    }
    printf("\n");
}

void removeLastSubset(int *subSet)
{
    int i = 0;
    while(subSet[i] != 0){
        i++; // incrementing the i value up until the end of the subset array
    }

    if(i > 0){
        subSet[i-1] = 0; // removing the last element of the subset array
    }
}
