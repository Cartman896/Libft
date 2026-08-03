/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:42 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:47 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s2[i] && s1[i] == s2[i] && i < n - 1)
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
// int main(void)
// {
//     int c;
//     const char *s1 = "ABC";
//     const char *s2 = "ABC";
//     c = ft_strncmp(s1, s2, 3);
//     printf("%d\n", c);
//     c = strncmp(s1, s2, 3);
//     printf("%d\n", c);
//     return(0);
// }