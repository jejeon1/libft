/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jejeon <jejeon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 17:34:20 by jejeon            #+#    #+#             */
/*   Updated: 2025/04/15 18:54:20 by jejeon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_free_a(char **str)
{
	int	i;

	i = 0;
	if (!str)
		return ;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

static int	ft_word_c(const char *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			count++;
			while (*s && *s != c)
				s++;
		}
	}
	return (count);
}

static char	*ft_subword(const char *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (ft_substr(s, 0, len));
}

static int	ft_add_word(char **str, const char *s, char c, int i)
{
	str[i] = ft_subword(s, c);
	if (!str[i])
	{
		ft_free_a(str);
		return (0);
	}
	return (1);
}

char	**ft_split(const char *s, char c)
{
	char	**str;
	int		i;

	if (!s)
		return (NULL);
	str = (char **)malloc(sizeof(char *) * (ft_word_c(s, c) + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			if (!ft_add_word(str, s, c, i++))
				return (NULL);
			s += ft_strlen(str[i - 1]);
		}
	}
	str[i] = NULL;
	return (str);
}
