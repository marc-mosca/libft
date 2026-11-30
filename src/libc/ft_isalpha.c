/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:04:22 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 18:01:00 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character is an alphabetic letter.
 *
 * @param character The character to check.
 * @return True if the character is an alphabetic letter (A-Z or a-z), false
 * otherwise.
 */
bool	ft_isalpha(int character)
{
	return (true == ft_isupper(character) || true == ft_islower(character));
}
