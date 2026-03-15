#include<stdio.h>

struct Car {
    char name[20];
    char model[20];
    int year;
};

int main() {
    struct Car car1 = {"Tesla","X",2022};
    struct Car car2 = {"Rolls Royce","Ghost",2024};
    struct Car car3 = {"Volvo","Polo",2025};

    printf("%s %s %d \n" , car1.name, car1.model, car1.year);
    printf("%s %s %d \n" , car2.name, car2.model, car2.year);
    printf("%s %s %d \n" , car3.name, car3.model, car3.year);

    return 0;
}