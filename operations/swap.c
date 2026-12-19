/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:27:11 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/19 16:35:41 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    swap(t_stack **stack)
{
    t_stack *node1;
    t_stack *node2;
    
    if (!stack || !*stack || !(*stack)->next)
        return;
    node1 = (*stack);
    node2 = node1->next;
    
    node1->next = node2->next;
    node2->next = node1;
    (*stack) = node2;
}

void    sa(t_stack **a)
{
    swap(a);
    write(1,"sa\n",3);

    
}

void    sb(t_stack **b)
{
    swap(b);
    write(1,"sb\n",3);

}
void    ss(t_stack **a, t_stack **b)
{
    swap(a);
    swap(b);
    write(1,"ss\n",3);

}