/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algo.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:08:00 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/22 15:55:11 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    simple_sort(t_stack **a, t_stack **b)
{
    t_stack *smallest;
    
    while(*a)
    {
        smallest = min(*a);
        while((*a) != smallest)
        ra(a);
        pb(a,b);
    }
    while(*b)
        pa(a,b);
}
void    meduim_sort(t_stack **a, t_stack **b)
{
    
}