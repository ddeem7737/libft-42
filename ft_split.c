/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 19:39:08 by dmanukya          #+#    #+#             */
/*   Updated: 2026/02/01 19:39:09 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			j++;
		i++;
	}
	return (j);
}

static void	free_split(char **p, int j)
{
	while (j > 0)
		free(p[--j]);
	free(p);
}

static char	**fill_split(char **p, char const *s, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			p[j] = ft_substr(s, start, i - start);
			if (!p[j])
				return (free_split(p, j), NULL);
			j++;
		}
		else
			i++;
	}
	p[j] = NULL;
	return (p);
}

char	**ft_split(char const *s, char c)
{
	char	**p;

	if (!s)
		return (NULL);
	p = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!p)
		return (NULL);
	return (fill_split(p, s, c));
}

/*#include <stdio.h>

int main(void)
{
    char **p;
    int i;

    p = ft_split("one two three", ' ');
    i = 0;
    while (p[i])
    {
        printf("%s\n", p[i]);
        i++;
    }
    return (0);
}*/
