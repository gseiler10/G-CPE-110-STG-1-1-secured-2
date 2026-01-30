/*
** EPITECH PROJECT, 2026
** G-CPE-110-STG-1-1-secured-2
** File description:
** delete_hashtable
*/

#include "hashtable.h"
#include <stdlib.h>

void delete_hashtable(hashtable_t *ht)
{
    linked_array_t *current;
    linked_array_t *next;
    int i = 0;

    if (!ht)
        return;
    for (i = 0; i < ht->size; i++) {
        current = ht->array[i];
        while (current) {
            next = current->next;
            free(current->value);
            free(current);
            current = next;
        }
    }
    free(ht->array);
    free(ht);
}
