#include <stdio.h>

void add_number_to_start(int *arr, int size, int num) {
    for (int i = size - 1; i >= 0; i--) {
        arr[i + 1] = arr[i];
    }
    arr[0] = num;

    size++;
}

void remove_from_start(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    size--;
}

void look(int *arr, int size){
    int index = 0;

    printf("What index do you want to see: ");
    scanf("%d", &index);
    printf("%d", arr[index]);

    printf("\n");
}

void array_init(int *arr, int size) {
    printf("How large do you want the array to be: ");
    scanf("%d", &size);

    for(int i = 0; i < size; i++){
        printf("What number do you want to add to the index of %d: ", i);
        scanf("%d", &arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100] = {};
    int size = 0;
    int num_to_add = 0;

    array_init(arr, size);
    // add_number_to_start(arr, size, num_to_add);
    // remove_from_start(arr, size);
    look(arr, size);

    for(int i = 0; i < size; i++){printf("%d ", arr[i]);};

    return 0;
}
