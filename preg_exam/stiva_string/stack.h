#ifndef STACK_H
#define STACK_H

typedef struct stack StringStack_t;
typedef struct elem Elem_t;

StringStack_t *create_stack(int);
Elem_t *create_elem();
int add_elem(StringStack_t *, Elem_t *);
int pop_elem(StringStack_t *);
Elem_t peek(StringStack_t *);
Elem_t *copy_elems(StringStack_t *, int, Elem_t *);
void show_elem_arr(Elem_t *,int);
void free_stack(StringStack_t *st);

#endif