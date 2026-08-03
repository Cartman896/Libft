/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:27:53 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:21 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <ctype.h>
#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	else
		return (0);
}
// int main(void)
// {
//     int g;
//     g = ft_isascii(128);
//     printf("%d\n", g);
//     g = ft_isascii(127);
//     printf("%d\n", g);
//     g = ft_isascii(48);
//     printf("%d\n", g);
//     g = ft_isascii(0);
//     printf("%d\n", g);
//     g = ft_isascii(-1);
//     printf("%d\n", g);
//     printf("|||||||||\n");
//     g = isascii(128);
//     printf("%d\n", g);
//     g = isascii(127);
//     printf("%d\n", g);
//      g = isascii(48);
//     printf("%d\n", g);
//     g = isascii(0);
//     printf("%d\n", g);
//     g = isascii(-1);
//     printf("%d\n", g);
//     return (0);
// }