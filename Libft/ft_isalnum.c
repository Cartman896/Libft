/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:22:17 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:13 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <ctype.h>
#include "libft.h"

int	ft_isalnum(int c)
{
	if ((c >= '0' && c <= '9') || ((c >= 'a' && c <= 'z') || (c >= 'A'
				&& c <= 'Z')))
		return (1);
	else
		return (0);
}
// int main (void)
// {
//     int a;
//     a = ft_isalnum('1');
//     printf("%d\n", a);
//     a = ft_isalnum('a');
//     printf("%d\n", a);
//     a = ft_isalnum('A');
//     printf("%d\n", a);
//     a = ft_isalnum(52);
//     printf("%d\n", a);
//     a = ft_isalnum('.');
//     printf("%d\n", a);
//     printf("||||||\n");
//     a = isalnum('1');
//     printf("%d\n", a);
//     a = isalnum('a');
//     printf("%d\n", a);
//     a = isalnum('A');
//     printf("%d\n", a);
//     a = isalnum(52);
//     printf("%d\n", a);
//     a = isalnum('.');
//     printf("%d\n", a);
//     return(0);
// }
