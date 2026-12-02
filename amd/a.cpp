/* This structure describes a node in a linked list. */
struct char_list_node {
  char c;
  struct char_list_node *next;
};

/* This function illustrates how such lists are used. */
void print_all_elements(const struct char_list_node *list)
{
  const struct char_list_node *node;
  for (node = list; node; node = node->next)
    printf("%d\n", node->c);
}

/* Write a function that removes from a list all elements having a specified
 * value of c. */
struct char_list_node *
removeVal(struct char_list_node *list, const char target){
    struct char_list_node *node;

    struct char_list_node *prev;
    prev = list;
    for (node = list; node; node = node->next){
        if(node == list){ //edge case when node == prev
            if(node->c == target){
                list = node->next;
            }
        }
        else if(node->c  == target){
            prev->next = node->next;
        }else{
            prev = node;
        }
    }
    return list;
}

void remove(struct char_list_node **list, char c)
{
  while( *list ) {
    if( (*list)->c == c )
      *list = (*list)->next;
    else
      list = &(*list)->next;
  }
}