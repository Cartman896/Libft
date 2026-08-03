/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 11:41:35 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:16 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <ctype.h>
#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
	{
		return (1);
	}
	else
		return (0);
}
// 	int main(void)
// {
// 	int a;

// 	a = ft_isalpha('g');
// 	printf("%d\n", a);
// 	a = ft_isalpha('Z');
//      printf("%d\n", a);
// 	a = ft_isalpha('1');
//      printf("%d\n", a);
// 	a = ft_isalpha('.');
//      printf("%d\n", a);
// 	printf("|||||||||||\n");
// 	a = isalpha('g');
// 	printf("%d\n", a);
// 	a = isalpha('Z');
//      printf("%d\n", a);
// 	a = isalpha('1');
//      printf("%d\n", a);
// 	a = isalpha('.');
//      printf("%d\n", a);
// 	return(0);
// }
