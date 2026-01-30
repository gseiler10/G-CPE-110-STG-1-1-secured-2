/*
** EPITECH PROJECT, 2026
** G-CPE-110-STG-1-1-secured-2
** File description:
** search
*/

#include "hashtable.h"
#include <stdio.h>

char *ht_search(hashtable_t *ht, char *key)
{
    int hashed;
    int index;
    linked_array_t *current;

    if (!ht || !key)
        return NULL;
    hashed = ht->hash(key, ht->size);
    index = hashed % ht->size;
    current = ht->array[index];
    while (current) {
        if (current->hashed_key == hashed)
            return current->value;
        current = current->next;
    }
    return NULL;
}
