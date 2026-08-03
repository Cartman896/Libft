/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+
	+:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+
	+#+           */
/*   Created: 2026/07/15 00:28:28 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/15 00:28:28 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include "libft.h"

static int	ft_count_words(char const *s, char c)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static size_t	ft_word_len(char const *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

static char	**ft_free_matrix(char **result, int i)
{
	while (--i >= 0)
		free(result[i]);
	free(result);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		i;

	if (!s)
		return (NULL);
	result = (char **)malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!result)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			result[i] = ft_substr(s, 0, ft_word_len(s, c));
			if (!result[i])
				return (ft_free_matrix(result, i));
			s += ft_word_len(s, c);
			i++;
		}
	}
	result[i] = NULL;
	return (result);
}
// int main(void)
// {
//     char **result;
//     int i;

//     result = ft_split("Ja nenaviju split! luche bi poigral", ' ');
//     if (result)
//     {
//         i = 0;
//         while (result[i])
//         {
//             printf("Word %d: %s\n", i, result[i]);
//             free(result[i]);
//             i++;
//         }
//         free(result);
//     }
//     return (0);
// }