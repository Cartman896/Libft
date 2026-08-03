/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:50 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:52 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <ctype.h>
// #include <stdio.h>
#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
	{
		return (c + ' ');
	}
	return (c);
}

// int main(void)
// {
//     char c;
//     char g;
//     c = 'A';
//     g = tolower(c);
//     printf("%c\n %c\n", c,g);
//     g = ft_tolower(c);
//     printf("%c\n %c\n", c,g);
//     c = '?';
//     g = tolower(c);
//     printf("%c\n %c\n", c,g);
//     g = ft_tolower(c);
//     printf("%c\n %c\n", c,g);
//     return(0);
// }