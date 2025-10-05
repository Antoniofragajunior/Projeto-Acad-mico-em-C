#include <stdio.h>
#include <stdlib.h>

// Definição da struct para armazenar dados de cada mês
struct mes {
    char nome[20];  
    float temp;     
};

int main() {
    struct mes *m;  // Ponteiro mês
    int n = 12;     // Meses (fixo em 12)
    
    // Alocação dinâmica
    m = (struct mes*) malloc(n * sizeof(struct mes));

    // Leitura dos dados
    for (int i = 0; i < n; i++) {
        printf("Digite o nome do mes %d: ", i + 1);
        scanf("%s", m[i].nome);  
        printf("Digite a temperatura media de %s: ", m[i].nome);
        scanf("%f", &m[i].temp); 
    }

    // Cálculo da média anual de temperatura
    float soma = 0;
    for (int i = 0; i < n; i++) {
        soma += m[i].temp;
    }
    float mediaAnual = soma / n;
    printf("\nMedia anual de temperatura: %.2f\n", mediaAnual);

    // Mês mais quente e o mais frio
    int indiceQuente = 0, indiceFrio = 0;
    for (int i = 1; i < n; i++) {
        if (m[i].temp > m[indiceQuente].temp) {
            indiceQuente = i;  
        }
        if (m[i].temp < m[indiceFrio].temp) {
            indiceFrio = i; 
        }
    }

    // Resultados
    printf("Mes mais quente: %s (%.2f°C)\n", m[indiceQuente].nome, m[indiceQuente].temp);
    printf("Mes mais frio: %s (%.2f°C)\n", m[indiceFrio].nome, m[indiceFrio].temp);

    free(m); // Liberar memória Utilizada

    return 0;
}