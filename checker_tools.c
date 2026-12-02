/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_tools.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:27:51 by enviale           #+#    #+#             */
/*   Updated: 2026/12/02 13:49:50 by enviale          ###   ########.fr       */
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
	while (d1[i] && d2[i])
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
	{
		ft_printf("Error checker tab vide\n");
		return (free(tab), -1);
	}
	while (tab[i])
	{
		if (int_only_checker(tab[i]) == 1)
		{
			// ft_printf("incrementation reussite\n");
			i++;
		}
		else if (int_only_checker(tab[i]) == 0)
		{
			// ft_printf("erreur incrementation\n");
			return (-1);
		}
	}
	return (free(tab), 1);
}

int	int_only_checker(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		// ft_printf("incrementation ressui sur int only checker pour les - et + \n");
		i++;
	}
	if (str[i] == '\0')
	{
		// ft_printf("errreur int onlychecker str vide\n");
		return (-1);
	}
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
		{
			// ft_printf("incrementation ressui sur int only checker pour les i entre 0 et 9 \n");
			i++;
		}
		else
		{
			// ft_printf("errreur int onlychecker str pas entr 0 et 9\n");
			return (-1);
		}
	}
	// ft_printf("va return le atoi check\n");
	return (atoi_check(str));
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
