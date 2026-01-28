/*
** EPITECH PROJECT, 2026
** G-CPE-110-STG-1-1-secured-2
** File description:
** hashtable
*/

#include "hashtable.h"
#include <stdlib.h>

hashtable_t *new_hashtable(int (*hash)(char *, int), int len)
{
    hashtable_t *ht;
    int i = 0;

    if (!hash || len <= 0)
        return NULL;
    ht = malloc(sizeof(hashtable_t));
    if (!ht)
        return NULL;
    ht->size = len;
    ht->hash = &hash;
    ht->buckets = malloc(sizeof(hashnode_t *) * len);
    if (!ht->buckets)
        return NULL;
    while (i < len) {
        ht->buckets[i] = NULL;
        i++;
    }
    return ht;
}
