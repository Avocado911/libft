#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	// we start one past the end so the final '\0' is checked too
	i = ft_strlen(s) + 1;
	while (i > 0)
	{
		i--;
		if (s[i] == (char)c)
			return ((char *)s + i);
	}
	return (NULL);
}
