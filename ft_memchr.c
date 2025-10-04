#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	unsigned char		character;
	const unsigned char	*sentence;

	character = c;
	sentence = s;
	i = 0;
	while (i < n)
	{
		if (sentence[i] == character)
			return ((void *)&sentence[i]);
		i++;
	}
	return (NULL);
}
