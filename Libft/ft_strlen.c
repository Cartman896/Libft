/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:39 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:46 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}
// int main(void)
// {
//     int g;
//     g = ft_strlen("Hello");
//     printf("%d\n", g);
//     g = ft_strlen("");
//     printf("%d\n", g);
//     g = ft_strlen("Dimas16!");
//     printf("%d\n", g);
//     printf("|||||||||\n");
//     g = strlen("Hello");
//     printf("%d\n", g);
//     g = strlen("");
//     printf("%d\n", g);
//     g = strlen("Dimas16!");
//     printf("%d\n", g);
//     return (0);
// }
