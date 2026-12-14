/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arena_free_all.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ngero <ngero@student.codam.nl>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:24:31 by ngero             #+#    #+#             */
/*   Updated: 2026/12/14 19:25:25 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"

void	arena_free_all(t_arena *arena)
{
	if (!arena)
		return ;
	arena->ptr = arena->start;
	arena->previous_ptr = arena->ptr;
}
