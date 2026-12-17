/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:27:11 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/17 22:37:16 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    swap(t_stack **stack)
{
    int tmp;
    
    if (!stack || !*stack || !(*stack)->next)
        return;
    tmp = (*stack)->value;
    (*stack)->value = (*stack)->next->value;
    (*stack)->next->value = tmp;
}

void    sa(t_stack **a)
{
    swap(a);
    write(1,"sa/n",3);

    
}

void    sb(t_stack **b)
{
    swap(b);
    write(1,"sb/n",3);

}
void    ss(t_stack **a, t_stack **b)
{
    swap(a);
    swap(b);
    write(1,"ss/n",3);

}