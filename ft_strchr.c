/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:57:12 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/03 12:24:19 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

const char *ft_strchr(const char *str, int s)
{
    int i;

    i = 0;
    while (str[i])
    {
        if (str[i] == s)
            return(&str[i]);
        i++;
    }
    return(0);
}

#include <stdio.h>
int main(int ac, char **av)
{
    int c = 'c';
    if (ac > 1)
    {
        printf("%s", ft_strchr(av[1], c));
    }
}