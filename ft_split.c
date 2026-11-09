/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:15:19 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/09 19:05:30 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static void	free_all(char **tab, size_t nb)
{
	size_t	i;

	i = 0;

	while (i < nb)
	{
		free(tab[i]);
		i++;
	}
	free (tab);
}

static size_t count_words(char const *str, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while(str[i])
	{
		if (str[i] != c && (i == 0 || str[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

char **ft_split(char const *s, char c)
{
	size_t	i;
	size_t	j;
	char	*tab;
	if (!s)
		return (NULL);
	tab = malloc(sizeof(char *) * (count_words(s, c) +1));
	if (!tab)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{

	}
}
