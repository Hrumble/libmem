/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libmem.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:24:59 by user              #+#    #+#             */
/*   Updated: 2026/12/12 17:20:11 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBMEM_H
# define LIBMEM_H
# ifndef ALIGNMENT
#  define ALIGNMENT 8
# endif
# include <stddef.h>

typedef struct s_arena
{
	size_t			capacity;
	char			*ptr;
	char			*offset;
}	t_arena;

// Mallocs a new arena with the provided capacity
// note: the malloc will be slightly bigger than the requested capacity,
// as the arena is also stored on there.
t_arena	*arena_new(size_t capacity);
// Allocates a block of memory within the arena, returns the pointer to that
// block. Allocation fails if the arena does not have enough space
void	*arena_alloc(t_arena *arena, size_t size);
// Returns 1 if the arena has enough space for the passed size, 0 otherwise
int		arena_hasspace(t_arena *arena, size_t size);

#endif
