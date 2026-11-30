 #include <stdio.h>

typedef struct {
	char name[100];
	float price;
	int pages;
} Book;

char a[20] = "Harsh";


int main(void)
{
	Book book1 = {"mocking bird ", 14.99, 310};
	Book book2 = {"yaee", 9.50, 432};

	printf("%s, %f ₹, %d pages\n", book1.name, book1.price, book1.pages);
	printf("%s, %f ₹, %d pages\n", book2.name, book2.price, book2.pages);

	return 0;
}
