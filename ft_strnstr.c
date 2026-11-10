/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:58:14 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/10 18:36:07 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

int	ft_strncmp(char *s1, char *s2, unsigned int n);

unsigned int	length(char *to_find)
{
	unsigned int	i;

	i = 0;
	while (to_find[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strnstr(char *str, char *to_find, size_t len)
{
	unsigned int	i;
	unsigned int	ltl;

	i = 0;
	if (to_find[i] == '\0')
		return (str);
	ltl = length(to_find);
	while (str[i] && (i + ltl) <= len)
	{
		if (ft_strncmp(&str[i], to_find, ltl) == 0)
		{
			return (&str[i]);
		}
		i++;
	}
	return (0);
}

/*#include <stdio.h>
#include <string.h>
int	 main()
{
	char	str[] = "Bonjour Bonsoir Bslema BN";
	char	to_find[] = "Bslema";
	printf("%s", ft_strstr(str, to_find));
}*/
