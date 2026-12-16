/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 13:20:53 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/16 15:18:33 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int count_bits(int nb)
{
  int bits;

  bits = 0;
  while((nb >> bits) != 0)
    bits++;
  return (bits);
}

void  radix_sort(t_lst **a, t_lst **b, int size)
{
  int max_bit;
  int n;
  int i;

  n = 0;
  max_bit = count_bits(size - 1);
  while(max_bit > 0)
  {
    i = 0;
    while(i < size)
    {
      if((((*a)->index >> n) & 1) == 0)
        pb(a, b);
      else 
        ra(a);
      i++;
    }
    while(*b)
      pa(a, b);
    max_bit--;
    n++;
  }
}
