/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured
** File description:
** hashtable.h
*/

#include "hashtable.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int add_linked_list(linked_array_t **array, int hashed, char *value)
{
    linked_array_t *cp_array = malloc(sizeof(linked_array_t));

    cp_array->hashed_key = hashed;
    cp_array->value = my_strdup(value);
    cp_array->next = *array;
    *array = cp_array;
    return 0;
}
