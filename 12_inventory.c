#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct { int id; char name[100]; int quantity; float price; } Product;
static void show(const Product *p) { printf("ID: %d, Name: %s, Quantity: %d, Price: %.2f\n", p->id, p->name, p->quantity, p->price); }
int main(void) {
    int n;
    printf("Number of products (1-1000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;
    Product *p = malloc((size_t)n * sizeof *p); if (!p) return 1;
    double total = 0; int maxq = 0, maxp = 0;
    for (int i = 0; i < n; i++) {
        printf("Product %d: ID, name (one word), quantity, price: ", i + 1);
        if (scanf("%d %99s %d %f", &p[i].id, p[i].name, &p[i].quantity, &p[i].price) != 4 || p[i].quantity < 0 || p[i].price < 0) { free(p); return 1; }
        total += (double)p[i].quantity * p[i].price;
        if (p[i].quantity > p[maxq].quantity) maxq = i;
        if (p[i].price > p[maxp].price) maxp = i;
    }
    printf("Total inventory value: %.2f\n", total);
    puts("Highest quantity:"); show(&p[maxq]); puts("Highest price:"); show(&p[maxp]);
    free(p); return 0;
}
