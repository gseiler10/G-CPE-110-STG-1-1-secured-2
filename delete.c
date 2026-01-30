/*
** EPITECH PROJECT, 2026
** G-CPE-110-STG-1-1-secured-2
** File description:
** delete
*/

#include "hashtable.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int del_node(value_t *value, hashtable_t *ht)
{
    if (value->current->hashed_key == value->hashed) {
        if (value->prev == NULL)
            ht->array[value->index] = value->current->next;
        else
            value->prev->next = value->current->next;
        free(value->current->value);
        free(value->current);
        return 1;
    }
    value->prev = value->current;
    value->current = value->current->next;
    return 0;
}

int ht_delete(hashtable_t *ht, char *key)
{
    value_t value;

    if (!ht || !key)
        return -1;
    value.hashed = ht->hash(key, ht->size);
    value.index = value.hashed % ht->size;
    value.current = ht->array[value.index];
    value.prev = NULL;
    while (value.current) {
        if (del_node(&value, ht) == 1)
            return 0;
    }
    return -1;
}
