#include <stdio.h>

#define MAX_PASSENGER_COUNT 4

struct cabin_information {
  int window_count;
  int o2level;
};

struct passenger {
  char *name;
  char *job;
};

struct spaceship {
  int passenger_count;
  char *manufacturer;
  struct cabin_information ci;
  struct passenger passengers[MAX_PASSENGER_COUNT];
};

int main(void) {
  //   struct spaceship my_spaship = {
  //       .manufacturer = "Tesla", .ci.window_count = 4, .ci.o2level = 8};

  //   struct spaceship my_spaship = {.manufacturer = "Gulbadeen",
  //                                  .ci = {.window_count = 4, .o2level = 8}};

  //   printf("Manufacturer: %s\n"
  //          "Cabin Information: {\n"
  //          "Window count: %d\n"
  //          "o2Level: %d\n}",
  //          my_spaship.manufacturer, my_spaship.ci.window_count,
  //          my_spaship.ci.o2level);

  //   struct spaceship my_spaship = {
  //       .manufacturer = "Gulbadeen",
  //       .ci = {.window_count = 4, .o2level = 8},
  //       .passengers =
  //           {
  //               [0] = {.name = "Zalan Ahmad", .job = "Architect"},
  //               [1] = {.name = "Sufyan", .job = "Engineer"},
  //               [2] = {.name = "Hunain", .job = "Qurna"},
  //           }

  //   };

  struct spaceship my_spaship = {
      .manufacturer = "Gulbadeen",
      .ci = {.window_count = 4, .o2level = 8},

  };

  my_spaship.passengers[my_spaship.passenger_count++] =
      (struct passenger){.name = "Zalan", .job = "Architect"};

  my_spaship.passengers[my_spaship.passenger_count++] =
      (struct passenger){.name = "Sufyan", .job = "Engineer"};

  my_spaship.passengers[my_spaship.passenger_count++] =
      (struct passenger){.name = "Hunain", .job = "Qurna"};

  printf("Manufacturer: %s\n"
         "Cabin Information: {\n"
         "Window count: %d\n"
         "o2Level: %d\n}\n"
         "Passenger(s): (%d)\n",
         my_spaship.manufacturer, my_spaship.ci.window_count,
         my_spaship.ci.o2level, my_spaship.passenger_count);

  //   struct passenger *p = my_spaship.passengers;
  //   struct passenger *end = my_spaship.passengers + MAX_PASSENGER_COUNT;

  //   for (; p != end && p->name != NULL; p++) {
  //     printf("Name: %s\n Job: %s\n\n", p->name, p->job);
  //   }

  for (int i = 0; i < my_spaship.passenger_count; i++) {
    printf("Name: %s\n Job: %s\n\n", my_spaship.passengers[i].name,
           my_spaship.passengers[i].job);
  }
}