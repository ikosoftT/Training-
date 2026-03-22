/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_constant.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 23:15:26 by marvin            #+#    #+#             */
/*   Updated: 2026/03/22 23:15:26 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


int ft_count_constant(char *s)
{
    
    int count;
    int i;
    int j;
    char d[] = {'a','e','i','o','u'};

    if (!s)
        return 0;
    count = 0;
    i = 0;
    while (s[i])
    {
        j = 0;
        while (d[j])
        {
           if (s[i] == d[j])
                count++;
            j++;
        }
        i++;
    }
    return (i - count);
}
