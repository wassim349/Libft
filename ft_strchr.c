/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:57:12 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/12 19:55:17 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

const char	*ft_strchr(const char *str, int s)
{
	char	ch;
	int		i;

	ch = (unsigned char) s;
	i = 0;
	while (str[i])
	{
		if (str[i] == ch)
			return (&str[i]);
		i++;
	}
	if (ch == '\0')
		return (&str[i]);
	return (0);
}
// int mainint ac, char **av)
// {
// 	int c = 'a';
// 	if (ac > 1)
// 	{
// 		printf("%s", ft_strchr(av[1], c));
// 	}
// }
