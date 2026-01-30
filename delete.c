/*
** EPITECH PROJECT, 2026
** G-CPE-110-STG-1-1-secured-2
** File description:
** delete
*/

#include "hashtable.h"
#include <stdlib.h>
#include <string.h>

int ht_delete(hashtable_t *ht, char *key)
{
    int hashed;
    int index;
    linked_array_t *current;
    linked_array_t *prev;

    if (!ht || !key)
        return -1;
    hashed = ht->hash(key, ht->size);
    index = hashed % ht->size;
    current = ht->array[index];
    prev = NULL;
    while (current) {
        if (current->hashed_key == hashed) {
            if (prev == NULL)
                ht->array[index] = current->next;
            else
                prev->next = current->next;
            free(current->value);
            free(current);
            return 0;
        }
        prev = current;
        current = current->next;
    }
    return -1;
}
