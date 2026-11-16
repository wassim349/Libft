/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:00:37 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/03 11:07:09 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *str)
{
	int	i;
	int	sign;
	long	res; // int min

	sign = 1;
	i = 0;
	res = 0;
	while (str[i] == 32 || str[i] == 12 || str[i] == 10
		|| str[i] == 13 || str[i] == 9 || str[i] == 11)
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= 48 && str[i] <= 57)
	{
		res = res * 10 + str[i] - 48;
		i++;
	}
	return ((int)(res * sign));
}
/*#include <stdio.h>
int	main()
{
	
	char	str[] = "   +--1512ij12";
	printf("%d", ft_atoi(str));
}*/
/*#include <stdlib.h>
#include <stdio.h>
 
int main(void)
{
    int i;
    char *s;
 
    s = " -9885";
    i = atoi(s);      i = -9885 
 
    printf("i = %d\n",i);
}
 
*******************  Output should be similar to:  ***************
 
i = -9885
*/
