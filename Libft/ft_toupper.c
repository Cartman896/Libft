/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 15:26:07 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:57 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <ctype.h>
// #include <stdio.h>
#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
	{
		return (c - ' ');
	}
	return (c);
}

// int main(void)
// {
//     char c;
//     char g;
//     c = 'a';
//     g = toupper(c);
//     printf("%c\n %c\n", c,g);
//     g = ft_toupper(c);
//     printf("%c\n %c\n", c,g);
//     c = '?';
//     g = toupper(c);
//     printf("%c\n %c\n", c,g);
//     g = ft_toupper(c);
//     printf("%c\n %c\n", c,g);
//     return(0);
// }