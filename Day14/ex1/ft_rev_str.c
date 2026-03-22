/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_str.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 09:09:10 by marvin            #+#    #+#             */
/*   Updated: 2026/03/22 09:09:10 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

char *ft_rev_str(char *s)
{
    char *new;
    int count;
    int i;

    count = 0;
    while(s[count])
        count++;
    
    new = malloc(count + 1);
    if (!new)
        return NULL;
    i = 0;
    while (s[i])
    {
        new[i] = s[count - 1];
        i++;
        count--;
    }
    new[i] = 0;
    return (new);
}
