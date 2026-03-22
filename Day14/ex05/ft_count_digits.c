/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_digits.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 23:38:28 by marvin            #+#    #+#             */
/*   Updated: 2026/03/22 23:38:28 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int is_digit(char c)
{
    return (c >= '0' && c <= '9');
}

int ft_count_digit(char *s)
{
    int count;
    int i;

    if (!s)
        return 0;
    count = 0;
    i = -1;
    while(s[++i])
        if (is_digit(s[i]))
            count++;
    return (count);
}
