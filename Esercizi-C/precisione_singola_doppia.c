#include <stdio.h>
int main() {
    float precisione_singola = 0.1f;
    
    double precisione_doppia = 0.1;
    
    printf("La variabile a precisione singola vale: %.25f\n", precisione_singola );
    
    printf("La variabile a precisione doppia vale: %.25f\n", precisione_doppia );
    
    
    
    int i;

    for (i = 0; i < 9; i++){
        precisione_singola += 0.1f;
        precisione_doppia += 0.1;
    }
    printf("La variabile a precisione singola vale: %.25f\n", precisione_singola );
    
    printf("La variabile a precisione doppia vale: %.25f\n", precisione_doppia );
    
    printf("Errore precisione singola: %.25f\n", precisione_singola - 1);
    
    printf("Errore precisione doppia: %.25f\n", 1 - precisione_doppia);
    
    
    return 0;
}
