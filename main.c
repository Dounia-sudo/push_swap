/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:03:32 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/19 13:50:45 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_lst	*a;
	t_lst	*b;
	t_flags	flag;
	int		i;

	i = 1;
	a = NULL;
	b = NULL;
	flags_to_zero(&flag);
	while (i < ac)
	{
		parse_arguments(av[i], &a, &flag);
		i++;
	}
	if (is_dup_numbers(a))
	{
		free_list(&a);
		write(2, "Error\n", 6);
		exit(1);
	}
	print_stack(a);
	free_list(&a);
}
