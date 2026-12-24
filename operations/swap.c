/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:27:11 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 11:28:15 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack **stack)
{
	t_stack	*node1;
	t_stack	*node2;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	node1 = (*stack);
	node2 = node1->next;
	node1->next = node2->next;
	node2->next = node1;
	(*stack) = node2;
}

void	sa(t_stack **a, t_bnch *bnch)
{
	swap(a);
	write(1, "sa\n", 3);
  bnch->total_ops++;
  bnch->sa++;
}

void	sb(t_stack **b, t_bnch *bnch)
{
	swap(b);
	write(1, "sb\n", 3);
  bnch->total_ops++;
  bnch->sb++;
}

void	ss(t_stack **a, t_stack **b, t_bnch *bnch)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
  bnch->total_ops++;
  bnch->ss++;
}
