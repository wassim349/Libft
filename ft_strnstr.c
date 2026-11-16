/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:58:14 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/16 16:22:24 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n);

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	unsigned int	i;
	unsigned int	ltl;

	i = 0;
	if ( little[i] == '\0')
		return ((char *)big);
	ltl = length( little);
	while (big[i] && (i + ltl) <= len)
	{
		if (ft_strncmp(& big[i],  little, ltl) == 0)
		{
			return ((char *)&big[i]);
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
	char	 little[] = "Bslema";
	printf("%s", ft_strstr(str,  little));
}*/
