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

int main ( void )
{
    hashtable_t * ht = new_hashtable (&hash, 4);
    ht_insert(ht, "Vision","./ Documents / Tournament / Modules / Vision");
    ht_insert(ht, "Kratos","./ Trash / Hollidays_Pics /. secret_folder / kratos . ai");
    ht_insert(ht, "<3", " +33 6 31 45 61 23 71 ");
    ht_dump(ht);
    return 0;
}
