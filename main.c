/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:03:32 by aybouarg          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/20 21:43:00 by dobouani         ###   ########.fr       */
=======
/*   Updated: 2026/12/22 11:07:12 by aybouarg         ###   ########.fr       */
>>>>>>> origin/aybouarg
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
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
		free_stack(&a);
		write(2, "Error\n", 6);
		exit(1);
	}
	ft_index(a);
<<<<<<< HEAD
	while (a)
	{
		printf("value->%d index->[%d] ", a->value, a->index);
		a = a->next;
	}
=======
	tiny_sort(&a, &b, &flag);
>>>>>>> origin/aybouarg
	free_stack(&a);
}
