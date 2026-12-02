/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/12/02 13:49:24 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

void	choose_algo(int flag_count)
{
	if (flag_count == 1)
		ft_printf("simple_prgm()\n");
	else if (flag_count == 2)
		ft_printf("medium_prgm()\n");
	else if (flag_count == 3)
		ft_printf("complex_prgm()\n");
	else if (flag_count == 4)
		ft_printf("adaptative_prgm()\n");
}

int	main(int argc, char *argv[])
{
	int		i;
	int		flag_count;
	t_stack	*stack_a;
	t_stack	*stack_b;

	i = 1;
	flag_count = 4;
	stack_a = NULL;
	stack_b = NULL;
	while (i != argc)
	{
		if (ft_strncmp(argv[i], "--", 2) == 0)
		{
			// ft_printf("rentre dans la condition du strncmp\n");
			flag_count = flag_checker(argv[i]);
			i++;
			if (flag_count == -1)
				return (ft_printf("Error flag\n"));
		}
		else if (checker(argv[i]) != -1)
			i++;
		else if (checker(argv[i]) == -1)
			return (ft_printf("Error checker\n"));
	}
	choose_algo(flag_count);
	return (0);
}
