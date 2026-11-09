/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:58:14 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/04 10:37:23 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
	{
		return (0);
	}
	while (s1[i] != '\0' && i < n)
	{
		if (s1[i] != s2[i])
			break ;
		else
			i++;
	}
	if (i == n)
	{
		return (0);
	}
	return (s1[i] - s2[i]);
}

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
