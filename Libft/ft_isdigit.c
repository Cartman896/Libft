/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 12:37:05 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:23 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <ctype.h>
#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	else
		return (0);
}
// int main(void)
// {
// 	int i;
// 	i = ft_isdigit(1);
// 	printf("%d\n", i);
// 	i = ft_isdigit('0');
// 	printf("%d\n", i);
// 	i = ft_isdigit('1');
// 	printf("%d\n", i);
// 	i = ft_isdigit('a');
// 	printf("%d\n", i);
// 	i = ft_isdigit(52);
// 	printf("%d\n", i);
// 	printf("||||||||||||\n");
// 	i = isdigit(1);
// 	printf("%d\n", i);
// 	i = isdigit('0');
// 	printf("%d\n", i);
// 	i = isdigit('1');
// 	printf("%d\n", i);
// 	i = isdigit('a');
// 	printf("%d\n", i);
// 	i = isdigit(52);
// 	printf("%d\n", i);
// 	return (0);
// }
