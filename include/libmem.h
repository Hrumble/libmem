/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libmem.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:24:59 by user              #+#    #+#             */
/*   Updated: 2026/12/14 19:29:10 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBMEM_H
# define LIBMEM_H
# ifndef ALIGNMENT
#  define ALIGNMENT 16
# endif
# include <stddef.h>

typedef struct s_arena
{
	size_t			capacity;
	unsigned char	*ptr;
	unsigned char	*previous_ptr;
	unsigned char	*start;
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
// frees all the allocations within the arena
void	arena_free_all(t_arena *arena);
// Reallocs an allocation of memory. if the old_memory is the last 
// allocation done, this is very efficient, otherwise you're literally just
// wasting memory.
// Also, this is an arena, we don't free your last allocation, it technically
// is still accessible
void	*arena_realloc(t_arena *arena, const void *old_memory, size_t old_size,
			size_t new_size);

#endif
