#include <cstdio>
void trusta(const char *t) {
  while (*t != '\0') {
    putchar(*t);
    t++;
  }
}
int main() {
  trusta("hola buenas ");
  return 0;
}
