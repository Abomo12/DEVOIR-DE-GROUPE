#include <stdio>

int main() {
    int stockInitial = 47;
    const int CAPACITE_CARTON =8;

    printf("stock initial : %d\n",
stockInitial);

    // Question 1 - AtanganaAbomo : prelevement 
stockInitial--;
    printf("Apres prelevement de 1 :
  %d\n", stockInitial);

    // Pour arriver a la question 4, on 
continue le calcul
stockInitial += 15;
    printf("Apres livraison de 15 : %d\n",
  stockInitial);

     int cartonsPleins = stockInitial /
CAPACITE_CARTON;
     int restantes = stockInitial %
CAPACITE_CARTON;

     // Question 4 - AtanganaAbomo : taux de remplissage
     float taux = stockInitial * 100.0 /
((cartonsPleins + 1) * CAPACITE_CARTON),

     printf("Cartons Pleins : %\n",
cartonsPleins),
     printf("Unites restantes : %d\n",
restantes);
     printf("Taux de remplissage : %.2f%%\n", taux);

     return 0;
}

