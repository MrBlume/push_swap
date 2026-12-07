/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:27:51 by enviale           #+#    #+#             */
/*   Updated: 2026/12/07 13:15:05 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_there_doublons(const t_stack *stack, int value)
{
	while (stack)
	{
		if (stack->content == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	free_split(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	int_only_checker(char *str)
{
	int	i;

	if (!str || str[0] == '\0')
		return (-1);
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (-1);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (-1);
		i++;
	}
	return (atoi_check(str));
}

int	checker(char *str)
{
	char	**tab;
	int		i;

	if (!str || str[0] == '\0')
		return (-1);
	tab = ft_split(str, ' ');
	if (!tab || !tab[0])
		return (free_split(tab), -1);
	i = 0;
	while (tab[i])
	{
		if (int_only_checker(tab[i]) == -1)
			return (free_split(tab), -1);
		i++;
	}
	free_split(tab);
	return (0);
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
	else if (strcmp_check(str, "--bench"))
		return (5);
	return (-1);
}
