/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:44:58 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/12 14:30:23 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
	{
		return (0);
	}
	while (s1[i] && s1[i] == s2[i] && i < n - 1)
	{
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*#include <string.h>
#include <stdio.h>
int	main()
{
	unsigned int	n = 10;
	char	s1[] = "Salut";
	char	s2[] = "Salut";
	if (ft_strncmp(s1, s2, n) == 0)
	{
		printf("%s", "C carre");
	}
	else
	{
		printf("%s", "nn ffro");
	}
}*/
