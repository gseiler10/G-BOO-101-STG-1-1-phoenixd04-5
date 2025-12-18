/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd04-5
** File description:
** duplicate_string
*/

#include <stdio.h>
#include <stdlib.h>
#include "../../includes/phoenix.h"

char *duplicate_string(char const *src)
{
    char *copy;
    int i;
    int len;

    if (!src)
        return (NULL);
    len = 0;
    while (src[len])
        len++;
    copy = malloc(sizeof(char) * (len + 1));
    if (!copy)
        return (NULL);
    i = 0;
    while (i < len) {
        copy[i] = src[i];
        i++;
    }
    copy[i] = '\0';
    return (copy);
}
