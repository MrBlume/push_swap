/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/11/28 10:28:41 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	choose_algo(char *argv[], int index)
{
	if (checker(argv[index]) == 1)
		simple_prgm();
	else if (checker(argv[index]) == 2)
		medium_prgm();
	else if (checker(argv[index]) == 3)
		complex_prgm();
	else if (checker(argv[index]) == 4)
		adaptative_prgm();
}

int	main(int argc, char *argv[])
{
	int		i;
	t_stack	*stack_a;
	t_stack	*stack_b;

	i = 1;
	stack_a = NULL;
	stack_b = NULL;
	while (i != argc)
	{
		if (checker(argv[i]) == -1)
		{
			write(1, "Error\n", 6);
			return (-1);
		}
		choose_algo(argv, i);
		i++;
	}
	adaptative_prgm();
	return (0);
}
