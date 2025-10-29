#include <stdio.h>

int main() {
  char email[50];

  printf("Digite seu email: ");
  scanf("%99s", email);

  printf("Bom dia, ");
  for (int i = 0; email[i] != '\0'; i++) {
    if (email[i] == '@') {
      break;
    }
    printf("%c", email[i]);
  }
  printf("!\n");

  return 0;
}
