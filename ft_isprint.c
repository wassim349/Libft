/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 10:58:48 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/03 11:00:07 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 0 && str[i] <= 31) || (str[i] == 127))
			return (0);
		i++;
	}
	return (1);
}
/*int   main()
{
        char    str[] = "hvsdjhv\ncsjhvhv~~~";
        __builtin_printf("%d", ft_isprint(str));
        return (0);
}*/
