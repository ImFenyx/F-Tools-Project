#include <stdbool.h>
#include <stdio.h>

void cursor() {
    printf("> ");
}
double read_float() {
    double response;
    cursor();
    scanf("%lf", &response);
    return response;
}

int read_int() {
    int response;
    cursor();
    scanf("%d", &response);
    return response;
}

char read_char() {
    char response;
    cursor();
    scanf(" %c", &response);
    return response;
}



// TODO: Tirar hardcode das opções da main.
int main() {
  printf("Opções de ferramentas\n");
  printf("(1) Ferramentas de texto\n");
  switch (read_int()) {
    case 1:
        printf("1");
        break;
    default:
        printf("Não escolhido");
        break;
  }   
  return 0;
}