#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

int main(){
    int n=0;
    scanf("%d",&n);
    StringStack_t *st=create_stack(n);
    for(int i=0 ; i<n ; i++){
        Elem_t *el=create_elem();
        add_elem(st,el);
        free(el);
    }

    Elem_t *el=create_elem();
    Elem_t *vec=copy_elems(st,3,el);
    show_elem_arr(vec,3);
    free(el);
    free(vec);

    while (pop_elem(st)==0);

    free_stack(st);
}