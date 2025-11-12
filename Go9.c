#include <stdio.h>

int findLeastFrequent(int arr[], int size){
    if (size == 0) return -1;

    int minCount = size + 1;
    int result = arr[0];

    for (int i = 0; i < size; i++){
        int count = 0;
        for (int j = 0; j < size; j++){
            if (arr[j] == arr[i])
                count++;
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }

    return result;
}

int main(){
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int size = sizeof(arr)/sizeof(arr[0]);

    int least = findLeastFrequent(arr, size);
    printf("Phan tu it xuat hien nhat: %d\n", least);

    return 0;
}
