#include <stdio.h>

int square(int number) {
   return number * number;
}

void print_header(void) {

  printf("=== MiniNotes ===\n");
}

void print_note(char title[], char author[]) {
  printf("Заметка создана!\n");
  printf("Название: %s", title);
  printf("Автор: %s", author);

}

int main(void) {

  char title[100];
  char author[100];

  print_header();

  printf("Введите название заметки:\n ");
  fgets(title, sizeof(title), stdin);

  printf("Введите название автора:\n ");
  fgets(author, sizeof(author), stdin);

  print_note(title, author);

  return 0;
}
