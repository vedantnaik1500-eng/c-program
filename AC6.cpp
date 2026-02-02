#include <stdio.h>

struct Product {
    int product_id;
    char product_name[50];
    float price;
};

int main() {
    struct Product p[5];
    int i, maxIndex = 0;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of Product %d\n", i + 1);

        printf("Product ID: ");
        scanf("%d", &p[i].product_id);

        printf("Product Name: ");
        scanf("%s", p[i].product_name);

        printf("Price: ");
        scanf("%f", &p[i].price);
    }

    for (i = 1; i < 5; i++) {
        if (p[i].price > p[maxIndex].price) {
            maxIndex = i;
        }
    }

    printf("\nCostliest Product Details:\n");
    printf("Product ID: %d\n", p[maxIndex].product_id);
    printf("Product Name: %s\n", p[maxIndex].product_name);
    printf("Price: %.2f\n", p[maxIndex].price);

    return 0;
}

