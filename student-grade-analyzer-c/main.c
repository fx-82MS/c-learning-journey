#include <math.h>
#include <stdio.h>

// Fonksiyon prototipleri: dizi + boyut parametre olarak alınıyor
void readArray(int arr[], int size);
float calculateAverage(int arr[], int size);
void findMax(int arr[], int size);
void findMin(int arr[], int size);
void findWhosPass(int arr[], int size);

int main(void) {
    int size;
    printf("Enter number of grades: ");
    scanf("%d", &size);

    int grades[size];

    for (int i = 0; i < size; i++) {
        printf("Enter [%d/%d]th grade value: ", i + 1, size);
        scanf("%d", &grades[i]);
    }

     readArray(grades, size);
     calculateAverage(grades,size);
    // findMax(grades,size);
    findWhosPass(grades,size);

    return 0;
}

void readArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("[%d]th grade value: %d\n", i + 1, arr[i]);
    }
}

float calculateAverage(int arr[], int size) {
    int gradeSum = 0;
    for (int i = 0; i< size; i++) {
        gradeSum += arr[i];
    }
    float average = (float)gradeSum / size;
    //printf("Average :  %f",average);
    return average;
}

void findMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 0; i< size; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
    }
    printf("\nMax grade : %d",max);
}

void findMin(int arr[], int size) {
    int min = arr[0];
    for (int i = 0; i< size; i++) {
        if (arr[i]<min) {
            min = arr[i];
        }
    }
}

void findWhosPass(int arr[], int size) {
    // geçme kuralım : ortalamadan daha yüksek almak olsun.
    // arr[i] değeri > average kişi geçer.
    int passedNumber = 0;
    printf("Average : %f\n",calculateAverage(arr,size));
    for (int i = 0; i< size; i++) {
        if (arr[i] > calculateAverage(arr,size)) {
            printf("Person passed who's owner of [%d]'s grade\n",i+1);
            passedNumber ++;
        }
        else {
            int clearence = abs(arr[i]-calculateAverage(arr,size));
            printf("Person not passed who's owner of [%d]'s grade because of [%d] point\n",i+1,clearence);
        }
    }
    printf("Passed : %d",passedNumber);

}