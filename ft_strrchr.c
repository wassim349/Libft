/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:57:24 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/16 16:20:02 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

const char *ft_strrchr(const char *str, int s)
{
	int i;

	i = 0;
	while(str[i])
		i++;
	while (i > 0)
	{
		if (str[i] == s)
			return(&str[i]);
		i--;
	}
	if (s == '\0')
		return (&str[i]);
	return (0);
}

// #include <stdio.h>
// int main(int ac, char **av)
// {
// 	// int c = 'c';
// 	if (ac > 1)
// 	{
// 		printf("%s", ft_strrchr(av[1], 104));
// 	}
// }
