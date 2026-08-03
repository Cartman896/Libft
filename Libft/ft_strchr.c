/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:31 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:41 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <string.h>
// #include <stdio.h>
#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	while (*str != '\0')
	{
		if (*str == (char)c)
			return ((char *)str);
		str++;
	}
	if (*str == (char)c)
		return ((char *)str);
	return (NULL);
}

// int main(void)
// {
//     const char *string = "Dimas Boiko17!";
//     char c = 'B';
//     char *myptr;
//     char *ptr;
//     myptr = ft_strchr(string, c);
//     printf("%s\n %s\n", string, myptr);
//     ptr = strchr(string, c);
//     printf("%s\n %s\n", string, ptr);
//     c = '0';
//     myptr = ft_strchr(string, c);
//     printf("%s\n %s\n", string, myptr);
//     ptr = strchr(string, c);
//     printf("%s\n %s\n", string, ptr);
//     return(0);
// }