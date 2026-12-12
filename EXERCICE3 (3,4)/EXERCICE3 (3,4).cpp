//Resultat des question 1,2 de ma collaboratrice


    int cartonsPleins = stockInitial / CAPACITE_CARTON;
    int unitesRestantes = stockInitial % CAPACITE_CARTON;

    printf("\n--- BILAN DU CONDITIONNEMENT ---\n");
    printf("Nombre de cartons pleins : %d\n", cartonsPleins);
    printf("Unites restantes non emballees : %d\n", unitesRestantes);

    int totalCartonsUtilises = cartonsPleins + 1;
    double tauxRemplissage = (stockInitial * 100.0) / (totalCartonsUtilises * CAPACITE_CARTON);

    printf("Total cartons utilises : %d\n", totalCartonsUtilises);
    printf("Taux de remplissage moyen : %.2f %%\n", tauxRemplissage);

  