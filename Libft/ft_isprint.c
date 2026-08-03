/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+
	+:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+
	+#+           */
/*   Created: 2026/07/15 00:27:57 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/15 00:27:57 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <ctype.h>
#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	else
		return (0);
}
// int main(void)
// {
//      int g;
//     g = ft_isprint(128);
//     printf("%d\n", g);
//     g = ft_isprint(126);
//     printf("%d\n", g);
//     g = ft_isprint(48);
//     printf("%d\n", g);
//     g = ft_isprint(0);
//     printf("%d\n", g);
//     g = ft_isprint(-1);
//     printf("%d\n", g);
//     printf("|||||||||\n");
//     g = isprint(128);
//     printf("%d\n", g);
//     g = isprint(126);
//     printf("%d\n", g);
//      g = isprint(48);
//     printf("%d\n", g);
//     g = isprint(0);
//     printf("%d\n", g);
//     g = isprint(-1);
//     printf("%d\n", g);
//     return (0);
// }