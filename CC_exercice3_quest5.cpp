#include <stdio.h>
const int CAPACITE_CARTON = 8;
int main()
{ 
int stockInitial = 47;
int stockMj = 0;
int nombreCartons=0;
int unit_rest = 0;
float tauxRempMoyen = 0;
printf("le niveau de stock est: %d unites\n", stockInitial);
stockInitial--;
printf("le niveau de stock apres ajustement est: %d unites\n", stockInitial);
stockMj= stockInitial+= 15;
printf("le niveau de stock mis a jour est: %d unites\n", stockMj);
nombreCartons = stockMj / CAPACITE_CARTON;
printf("le nombre de carton est: %d cartons\n", nombreCartons);
unit_rest= stockMj % CAPACITE_CARTON;
printf("le nombre d'unites resrtantes est: %d unites\n", unit_rest);
tauxRempMoyen = (unit_rest * 100.0)/CAPACITE_CARTON;
printf("le taux de remplissage theorique moyen est: %f %%\n", tauxRempMoyen);

printf("\n\t-----BILAN------\n\t");
printf(" stockInitial: %d unites\n\t stockMj: %d unites\n\t nombreCartons: %d cartons\n\t unit_rest: %d unites\n\t tauxRempMoyen: %f %%\n\t", stockInitial ,stockMj ,nombreCartons, unit_rest, tauxRempMoyen);
}