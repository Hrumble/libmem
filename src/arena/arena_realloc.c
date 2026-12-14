/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arena_realloc.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ngero <ngero@student.codam.nl>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:15:18 by ngero             #+#    #+#             */
/*   Updated: 2026/12/14 20:15:47 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "libmem.h"
#include <stddef.h>

static void	*_new_alloc(t_arena *arena, const unsigned char *old_memory,
		size_t old_size, size_t new_size)
{
	void	*alloc;

	alloc = arena_alloc(arena, new_size);
	if (!alloc)
		return (0);
	return (ft_memmove(alloc, old_memory, old_size));
}

void	*arena_realloc(t_arena *arena, const void *old_memory,
		size_t old_size, size_t new_size)
{
	const unsigned char	*old_mem = (unsigned char *)old_memory;

	if (old_mem < arena->start || old_mem > arena->ptr)
		return (0);
	if (old_mem == arena->previous_ptr)
	{
		if (arena->previous_ptr + new_size > arena->start + arena->capacity)
			return (0);
		arena->ptr += new_size - old_size;
		return (arena->previous_ptr);
	}
	return (_new_alloc(arena, old_mem, old_size, new_size));
}
