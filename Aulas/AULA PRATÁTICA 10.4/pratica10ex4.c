#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "address.h"
#include "user.h"

struct address *create_address(const char *input) {
    struct address *addr = malloc(sizeof(struct address));
    char parte[strlen(input) + 1];

    for(int i = 0, contagem = 0, inicio = 0; i <= strlen(input); i++) {
        if(input[i] == '|') {
            if(contagem == 0) {
                addr->line = calloc(i + 1, sizeof(char));
                strncpy(addr->line, input, i);
                addr->line[i] = '\0';

                contagem++;
                inicio = i + 1;
            } else if(contagem == 1) {
                strncpy(parte, input + inicio, i - inicio);
                parte[i - inicio] = '\0';

                addr->number = atoi(parte);

                strcpy(parte, input + i + 1);
                addr->zipcode = atoi(parte);

                return addr;
            }
        }
    }
}

void free_address(struct address *addr) {
    free(addr->line);
    free(addr);
}

struct user *create_user(const char *input) {
    struct user *user = malloc(sizeof(struct user));
    char parte[strlen(input) + 1];

    for(int i = 0, contagem = 0, inicio = 0; i <= strlen(input); i++) {
        if(input[i] == '#') {
            if(contagem == 0) {
                user->name = calloc(i + 1, sizeof(char));
                strncpy(user->name, input, i);
                user->name[i] = '\0';

                contagem ++;
                inicio = i + 1;
            } else if(contagem == 1) {
                strncpy(parte, input + inicio, i - inicio);
                user->idade = atoi(parte);

                strcpy(parte, input + i + 1);
                user->addr = create_address(parte);

                return user;
            }
        }
    }
}

void free_user(struct user *user) {
    free(user->name);
    free_address(user->addr);
    free(user);
}