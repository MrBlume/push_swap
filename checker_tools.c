/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_tools.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:27:51 by enviale           #+#    #+#             */
/*   Updated: 2026/12/02 16:26:37 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

int	strcmp_check(const char *s1, const char *s2)
{
	unsigned char	*d1;
	unsigned char	*d2;
	int				i;

	d1 = (unsigned char *) s1;
	d2 = (unsigned char *) s2;
	i = 0;
	while (d1[i] || d2[i])
	{
		if (d1[i] != d2[i])
			return (0);
		i++;
	}
	return (1);
}

int	checker(char *str)
{
	char	**tab;
	int		i;

	i = 0;
	if (str[i] == '\0')
		return (-1);
	tab = ft_split(str, ' ');
	if (!tab || !tab[0])
		return (free(tab), -1);
	while (tab[i])
	{
		if (int_only_checker(tab[i]) == -1)
			return (-1);
		i++;
	}
	if (isThereDoublons(tab) == -1)
		return (free(tab), -1);
	return (free(tab), 1);
}

int	int_only_checker(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' && (str[i + 1] >= '0' && str[i + 1] <= '9'))
		i++;
	if (str[i] == '\0')
		return (-1);
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return (-1);
	}
	return (atoi_check(str));
}

int	isThereDoublons(char **tab)
{
	int	j;
	int	i;
	int	count;

	i = 0;
	j = 1;
	count = 1;
	while (tab[i])
	{
		while (tab[j])
		{
			if (tab[i] == tab[j])
				return (ft_printf("erreur doublons\n"), -1);
			j++;
		}
		count++;
		j = count;
		i++;
	}
	return (1);
}

int	flag_checker(char *str)
{
	if (strcmp_check(str, "--simple"))
		return (1);
	else if (strcmp_check(str, "--medium"))
		return (2);
	else if (strcmp_check(str, "--complex"))
		return (3);
	else if (strcmp_check(str, "--adaptive"))
		return (4);
	else
		return (-1);
}
