#include <stdio.h>

int bubble_sort(int arr[], size_t lenght);
int print_array(int arr[], size_t lenght);


int main(){
    int arr[] = {8,3,6,9,2,1,3,10,13,16,29};
    size_t lenght = sizeof(arr) / sizeof(arr[0]);
    bubble_sort(arr, lenght);
    print_array(arr, lenght);

    return 0;
}


int print_array(int arr[], size_t lenght){
    for(int i = 0; i < lenght; i++){
        printf("arr[%d]: %d\n", i, arr[i]);
    }

}

int bubble_sort(int arr[], size_t lenght){
    for(int i = 0; i < lenght - 1; i++){
        for(int j = 0; j < lenght - 1 - i; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}