/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags_to_zero.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:44:21 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/24 10:44:02 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	flags_to_zero(t_flags *flag, t_bnch *bnch)
{
	flag->simple = 0;
	flag->medium = 0;
	flag->complex = 0;
	flag->adaptive = 0;
	flag->bench = 0;
	flag->c_flags = 0;
	flag->c_bench = 0;

  bnch->total_ops = 0;
  bnch->sa = 0;
  bnch->sb = 0;
  bnch->ss = 0;
  bnch->pa = 0;
  bnch->pb = 0;
  bnch->ra = 0;
  bnch->rb = 0;
  bnch->rr = 0;
  bnch->rra = 0;
  bnch->rrb = 0;
  bnch->rrr = 0;
}

