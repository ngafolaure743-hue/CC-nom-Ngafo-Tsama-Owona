#include <stdio.h>
int main() {
	int stock = 47;
	const int CAPACITE_CARTON = 8;
	printf("stock initial : %d unites\n", stock);
	stock--;
	printf("Apres prelevement de 1 unite(--) : %d unites\n", stock);
	stock += 15;
	printf("Apres livraison de 15 unites (+=) : %d unites\n", stock);

}
