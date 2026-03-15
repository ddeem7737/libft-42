/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 17:52:21 by dmanukya          #+#    #+#             */
/*   Updated: 2026/02/01 17:52:23 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	find_start(char const *s1, char const *set)
{
	size_t	start;
	size_t	j;

	start = 0;
	while (s1[start])
	{
		j = 0;
		while (set[j] && set[j] != s1[start])
			j++;
		if (set[j] == '\0')
			break ;
		start++;
	}
	return (start);
}

static size_t	find_end(char const *s1, char const *set)
{
	size_t	j;
	size_t	end;

	end = ft_strlen(s1);
	while (end > 0)
	{
		j = 0;
		while (set[j] && set[j] != s1[end - 1])
			j++;
		if (set[j] == '\0')
			return (end - 1);
		end--;
	}
	return (0);
}

static char	*string_cutting(char const *s1, size_t start, size_t end)
{
	size_t	i;
	char	*res;

	res = malloc(end - start + 2);
	if (!res)
		return (NULL);
	i = 0;
	while (start <= end)
		res[i++] = s1[start++];
	res[i] = '\0';
	return (res);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*res;

	if (!s1 || !set)
		return (NULL);
	start = find_start(s1, set);
	end = find_end(s1, set);
	if (start == ft_strlen(s1))
	{
		res = malloc(1);
		if (!res)
			return (NULL);
		res[0] = '\0';
		return (res);
	}
	return (string_cutting(s1, start, end));
}
