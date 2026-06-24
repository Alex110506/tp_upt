#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int student;
    int id_domeniu_princ;
    int id_domeniu_sec;
    int id_coord_1;
    int id_coord_2;
}Student_t;

typedef struct{
    int id;
    int nr_competente;
    int competente[100];
}Prof_t;

typedef struct{
    Prof_t membrii[6];
}Comisie_t;


int verif_sol(int *vec, int nr_studs, Student_t *studenti, int nr_comisii, Comisie_t *comisii){
    
    for(int i=0 ; i<nr_studs ; i++){
        Comisie_t comisie=comisii[vec[i]];
        Student_t student=studenti[i];

        int dom1=0;
        int dom2=0;
        for(int j=0 ; j<6 ; j++){
            if(student.id_coord_1==comisie.membrii[j].id || student.id_coord_2==comisie.membrii[j].id){
                return 0;
            }
            for(int k=0 ; k<comisie.membrii[j].nr_competente ; k++){
                if(student.id_domeniu_princ==comisie.membrii[j].competente[k])
                    dom1++;
                if(student.id_domeniu_sec==comisie.membrii[j].competente[k])
                    dom2++;
            }
        }
        if(dom1==0 || dom2==0)
            return 0;
    }

    return 1;
}

void afis_sol(int *vec, int nr_studs){
    for(int i=0 ; i<nr_studs ; i++){
        printf("student: %d; comisie: %d\n",i,vec[i]);
    }
    printf("\n");
    return;
}

void back(int pas, int nr_studs, int *vec, int *f, int nr_comisii,  Comisie_t *comisii, Student_t *studenti){
    for(int i=0 ; i<nr_comisii ; i++){
        if(f[i]==0){
            f[i]=1;
            vec[pas]=i;

            if(pas==nr_studs-1){
                if(verif_sol(vec,nr_studs,studenti,nr_comisii,comisii)==1){
                    afis_sol(vec,nr_studs);
                }
            }else{
                back(pas+1,nr_studs,vec,f,nr_comisii,comisii,studenti);
            }
            f[i]=0;
        }
    }
}

int main(){
    int nr_studenti=0;
    scanf("%d",&nr_studenti);
    Student_t *studenti=malloc(nr_studenti*sizeof(Student_t));

    for(int i=0 ; i<nr_studenti ; i++){
        Student_t x;
        scanf("%d %d %d %d %d",&x.student,&x.id_domeniu_princ,&x.id_domeniu_sec,&x.id_coord_1,&x.id_coord_2);
        studenti[i]=x;
    }

    int nr_comisii=0;
    scanf("%d",&nr_comisii);
    Comisie_t *comisii=malloc(nr_comisii*sizeof(Comisie_t));
    for(int i=0 ; i<nr_comisii ; i++){
        for(int j=0 ; j<6 ; j++){
            Prof_t x;
            scanf("%d %d",&x.id,&x.nr_competente);
            for(int k=0 ; k<x.nr_competente ; k++){
                scanf("%d",&x.competente[k]);
            }
            comisii[i].membrii[j]=x;
        }
    }

    int *vec=malloc(nr_studenti*sizeof(int));
    int *f=calloc(nr_comisii,sizeof(int));
    back(0,nr_studenti,vec,f,nr_comisii,comisii,studenti);
    free(vec);
    free(f);
    free(comisii);
    free(studenti);
}