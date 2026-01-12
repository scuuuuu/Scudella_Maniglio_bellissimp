#include <iostream>
#include <cmath>
void divisione(int a, int b, int *quoziente, int *resto) {
    *quoziente = a / b;
    *resto = a % b;
}
void FunzioneSbanfoKing(int secondi, int *ore, int *minuti, int *secondiFinali) {
    *ore = secondi / 3600;
    *minuti = (secondi % 3600) / 60;
    *secondiFinali = secondi % 60;
}
void potenze(int a, int b, int *ris1, int *ris2) {
    *ris1 = (int)pow(a, b);
    *ris2 = (int)pow(b, a);
}
int main(){
    int a, b;
    int quoz, res;
    printf("inserisci due int ");
    scanf("%d %d", &a, &b);
    if (b != 0) {
        divisione(a, b, &quoz, &res);
        printf("quoz: %d\n", quoz);
        printf("resto: %d\n", res);
    }
    else {
        printf("divisione 0 negro\n");
    }
    int secondi, ore, minuti, secFinali;
    printf("\ninserisci numero di secondi ");
    scanf("%d", &secondi);
    FunzioneSbanfoKing(secondi, &ore, &minuti, &secFinali);
    printf("%d secondi = %d ore, %d minuti, %d secondi\n",secondi, ore, minuti, secFinali);
    int ris1, ris2;
    potenze(a, b, &ris1, &ris2);
    printf("\n%d elevato a %d = %d\n", a, b, ris1);
    printf("%d elevato a %d = %d\n", b, a, ris2);
    return 0;
}