/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:08:00 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 10:57:18 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_sort(t_stack **a, t_stack **b, t_bnch *bnch)
{
	t_stack	*smallest;

	while (*a)
	{
		smallest = min(*a);
		while ((*a) != smallest)
			ra(a, bnch);
		pb(a, b, bnch);
	}
	while (*b)
		pa(a, b, bnch);
}
