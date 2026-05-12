/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jejeon <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 14:13:18 by jejeon            #+#    #+#             */
/*   Updated: 2025/04/09 18:08:22 by jejeon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*nstr;
	size_t	s1l;
	size_t	s2l;

	if (!s1 || !s2)
		return (NULL);
	s1l = ft_strlen(s1);
	s2l = ft_strlen(s2);
	nstr = (char *)malloc(s1l + s2l + 1);
	if (!nstr)
		return (NULL);
	ft_strlcpy(nstr, s1, s1l + 1);
	ft_strlcat(nstr, s2, s1l + s2l + 1);
	return (nstr);
}
