/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured
** File description:
** hashtable.h
*/

#include "hashtable.h"
#include "include/my.h"

void ht_dump(hashtable_t *ht)
{
    linked_array_t *cp_array;
    int i = 0;

    for (; i < ht->size; i++) {
        cp_array = ht->array[i];
        my_printf("[%i]:\n", i);
        while (cp_array) {
            my_printf("> %i - %s\n", cp_array->hashed_key, cp_array->value);
            cp_array = cp_array->next;
        }
    }
}
