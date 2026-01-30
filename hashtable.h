/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured
** File description:
** hashtable.h
*/

#ifndef HASHTABLE_H
    #define HASHTABLE_H

    #define FIRST_NUM11 11
    #define FIRST_NUM34 34
    #define FIRST_NUM47 47
    #define INT_MAX 2147483647

typedef struct linked_array_s {
    int hashed_key;
    char *value;
    struct linked_array_s *next;
} linked_array_t;

typedef struct hashtable_s {
    int size;
    int (*hash)(char *, int);
    linked_array_t **array;
} hashtable_t;

typedef struct value_s {
    int index;
    int hashed;
    linked_array_t *current;
    linked_array_t *prev;
} value_t;

// Hash function
int hash(char *key, int len);

// Create & destro table
hashtable_t *new_hashtable(int (*hash)(char *, int), int len);
void delete_hashtable(hashtable_t *ht);

// Handle table
int ht_insert(hashtable_t *ht, char *key, char *value);
int ht_delete(hashtable_t *ht, char *key);
char *ht_search(hashtable_t *ht, char *key);
void ht_dump(hashtable_t *ht);
int add_linked_list(linked_array_t **array, int hashed, char *value);
char *my_strdup(char const *src);
int my_strlen(char const *str);

#endif /* HASHTABLE_H */
