/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:09:32 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 17:29:46 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **dest, t_stack **src)
{
	t_stack	*tmp;

	if (!dest || !src || !*src)
		return ;
	tmp = *src;
	(*src) = (*src)->next;
	tmp->next = (*dest);
	(*dest) = tmp;
}

void	pa(t_stack **a, t_stack **b, t_bnch *bnch)
{
	push(a, b);
	write(1, "pa\n", 3);
  bnch->total_ops++;
  bnch->pa++;
}

void	pb(t_stack **a, t_stack **b, t_bnch *bnch)
{
	push(b, a);
	write(1, "pb\n", 3);
  bnch->total_ops++;
  bnch->pb++;
}
