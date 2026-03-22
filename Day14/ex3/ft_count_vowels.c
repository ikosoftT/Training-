/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_vowels.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 23:03:32 by marvin            #+#    #+#             */
/*   Updated: 2026/03/22 23:03:32 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// a,e,i,o,u
int ft_count_vowels(char *s)
{
    int i;
    int j;
    int count;
    char v[6] = {'a','e','i','o','u'};

    if (!s)
        return 0;
    count = 0;
    i = 0;
    while (s[i])
    {
        j = 0;
        while(v[j])
        {
            if (s[i] == v[j])
                count++;
            j++;
        }
        i++;
    }
    return (count);
}
