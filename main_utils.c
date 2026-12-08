/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:27:51 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 16:35:35 by enviale          ###   ########.fr       */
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
	tab = ft_split(str);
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

int	choose_algo(t_stack **a, t_stack **b, int flag, t_bench *bench)
{
	double	disorder;

	if (is_sorted(*a))
		return (0);
	index_stack(*a);
	disorder = compute_disorder(*a);
	bench->disorder = disorder * 10000 + 0.5;
	if (flag == 1)
	{
		bench->strategy = "simple / O(n²)";
		sort_simple(a, bench);
	}
	else if (flag == 2)
	{
		bench->strategy = "medium / O(n√n)";
		sort_medium(a, b, bench);
	}
	else if (flag == 3)
	{
		bench->strategy = "complex / O(n log n)";
		sort_complex(a, b, bench);
	}
	else if (flag == 4)
		sort_adaptive(a, b, disorder, bench);
	return (0);
}
