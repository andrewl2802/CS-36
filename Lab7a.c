#include <stdio.h>
#define SIZE 10

// Function prototypes --do not change--
void printArray_with_pointer(const int*, int);
void find_two_largest(const int*, int, int*, int*);
void find_ave_sum(const int*, int, double*, int*);

int main(void) {

    // initialize array
    int theArray[SIZE] = {11, 5, 2, 9, 15, 3, 8, 21, 4, 38};

    puts("\nThe array: ");
    printArray_with_pointer(theArray, SIZE);

    // find largest and second largest
    int index_of_largest = 0;
    int index_of_2nd_largest = 0;
    find_two_largest(theArray, SIZE, &index_of_largest, &index_of_2nd_largest);

    //
    // TO DO:  print largest and second largest elements
    //           remember, you have the indexes
    printf("\nLargest value: %d (index %d)\n",
      theArray[index_of_largest], index_of_largest);

    printf("Second largest value: %d (index %d)\n",
      theArray[index_of_2nd_largest], index_of_2nd_largest);

    // find average and sum
    double ave = 0;
    int sum = 0;
    find_ave_sum(theArray, SIZE, &ave, &sum);

    //
    // TO DO: print average and sum of the array
    //
    printf("\nSum of elements: %d\n", sum);
    printf("Average of elements: %.2f\n", ave);

}//end main()

void printArray_with_pointer(const int *arrayPtr, int theSize){
    //
    // TO DO - use a pointer to get each value in the array
    //        dereference the pointer to print the value
  const int *p = arrayPtr;
    int i;

    for(i = 0; i < theSize; i++){
        printf("%d ", *p);
        p++;
    }
    putchar('\n');

  
}

void find_two_largest(const int *arrayPtr, int theSize, int *large1_index, int *large2_index){
    //
    // TO DO - find indexes of the largest and second largest
    //      - pass these indexes back using the pointers
  int i;
    int largest = 0;
    int second = 1;

    if(*(arrayPtr + 1) > *(arrayPtr + 0)){
        largest = 1;
        second = 0;
    }

    for(i = 2; i < theSize; i++){
        int current = *(arrayPtr + i);

        if(current > *(arrayPtr + largest)){
            second = largest;
            largest = i;
        }
        else if(current > *(arrayPtr + second)){
            second = i;
        }
    }

    *large1_index = largest;
    *large2_index = second;

}

void find_ave_sum(const int *arrayPtr, int theSize, double *theAve, int *theSum){
    //
    // TO DO - find average and sum of all elements of the array
    //      - pass these values back using the pointers
  const int *p = arrayPtr;
    int i;
    int sum = 0;

    for(i = 0; i < theSize; i++){
        sum += *p;
        p++;
    }

    *theSum = sum;
    *theAve = (double)sum / theSize;
}