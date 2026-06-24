#include <stdio.h>
#include "lista.h"

int main(){
    Lista_t list=create_list();    
    int n=0;
    scanf("%d",&n);
    for(int i=0 ; i<n ; i++){
        int x=0;
        scanf("%d",&x);
        Elem_t *el=create_elem(x);
        push_elem(&list,el);
    }

    while (list!=NULL){
        afis_list(list);
        solve_1_step(&list);
    }
}