/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured
** File description:
** hashtable.h
*/

#include "hashtable.h"
#include <stdio.h>

int ht_insert(hashtable_t *ht, char *key, char *value)
{
    int hashed = ht->hash(key, ht->size);
    int index = hashed % ht->size;

    add_linked_list(&ht->array[index], hashed, value);
    return 0;
}
