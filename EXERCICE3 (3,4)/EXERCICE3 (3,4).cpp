
#include <stdio.h>

int main() {
    int stockInitial = 47;
    printf("Stock initial : %d unites\n", stockInitial);

    const int CAPACITE_CARTON = 8;

    stockInitial--;
    printf("Apres prelevement de 1 unite (test) : %d unites\n", stockInitial);

    stockInitial += 15;
    printf("Apres livraison de 15 unites : %d unites\n", stockInitial);

    int cartonsPleins = stockInitial / CAPACITE_CARTON;
    int unitesRestantes = stockInitial % CAPACITE_CARTON;

    printf("\n--- BILAN DU CONDITIONNEMENT ---\n");
    printf("Nombre de cartons pleins : %d\n", cartonsPleins);
    printf("Unites restantes non emballees : %d\n", unitesRestantes);

    int totalCartonsUtilises = cartonsPleins + 1;
    double tauxRemplissage = (stockInitial * 100.0) / (totalCartonsUtilises * CAPACITE_CARTON);

    printf("Total cartons utilises : %d\n", totalCartonsUtilises);
    printf("Taux de remplissage moyen : %.2f %%\n", tauxRemplissage);

    printf("\nStock final : %d unites\n", stockInitial);

    return 0;
}
