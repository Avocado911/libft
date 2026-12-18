#include "libft.h"

// we never measure the whole string: we only walk up to start and then
// up to len chars, so ft_split (that calls this once per word) stays O(n)
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	avail;
	char	*res;

	if (!s)
		return (NULL);
	i = 0;
	while (i < start && s[i])
		i++;
	avail = 0;
	while (i == start && avail < len && s[start + avail])
		avail++;
	res = malloc(sizeof(char) * (avail + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (i < avail)
	{
		res[i] = s[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}
