#include "libft.h"

// adds node after *last (or as the head) and moves *last to it,
// so we don't walk the whole list on every node
static void	append(t_list **head, t_list **last, t_list *node)
{
	if (!*head)
		*head = node;
	else
		(*last)->next = node;
	*last = node;
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*last;
	t_list	*node;
	void	*content;

	if (!f || !del || !lst)
		return (NULL);
	new = NULL;
	last = NULL;
	while (lst)
	{
		content = f(lst->content);
		node = ft_lstnew(content);
		if (!node)
		{
			// nobody owns content yet, so we free it here
			del(content);
			ft_lstclear(&new, del);
			return (NULL);
		}
		append(&new, &last, node);
		lst = lst->next;
	}
	return (new);
}
