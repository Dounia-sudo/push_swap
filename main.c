/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:03:32 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/24 10:45:23 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	t_flags	flag;
  t_bnch bnch;
	int		i;

	i = 1;
	a = NULL;
	b = NULL;
	flags_to_zero(&flag, &bnch);
	while (i < ac)
	{
		parse_arguments(av[i], &a, &flag);
		i++;
	}
	if (is_dup_numbers(a))
	{
		free_stack(&a);
		write(2, "Error\n", 6);
		exit(1);
	}
	ft_index(a);
	tiny_sort(&a, &b, &flag, &bnch);
	free_stack(&a);
}
