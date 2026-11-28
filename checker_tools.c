/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_tools.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: enviale <enviale@student.42.fr>           #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 13:27:51 by enviale          #+#    #+#              */
/*   Updated: 2026/11/28 10:51:52 by enviale         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	stack_in_1_string(char *str)
{
	// in progress
	return (0);
}

int	int_only_checker(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return (0);
	}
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

int	checker(char *str)
{
	if (!(ft_strncmp(str, "--", 2)))
		flag_checker(str);
	if (int_only_checker(str))
		return (5);
	if (stack_in_1_string(str))
		return (-1);
	// faire le atoi et le split correspondant afin de pouvoir commencer les manip des listes chainees
}
