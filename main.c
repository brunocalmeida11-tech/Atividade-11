#include <stdio.h>
#include <math.h>

// Protótipos
void exercicio27();
void exercicio28();
void exercicio29();
void exercicio30();
void exercicio31();
void exercicio32();
void exercicio33();
void exercicio34();
void exercicio35();
void exercicio36();
void exercicio37();
void exercicio38();
void exercicio39();
void exercicio40();
void exercicio41();

int main(){
    int opcao;

    do{
        printf("\n--- MENU PRINCIPAL ---\n");
        printf("27 - Diferenca entre dois numeros\n");
        printf("28 - Positivo ou negativo\n");
        printf("29 - Media (>=5 aprovado)\n");
        printf("30 - Media com exame\n");
        printf("31 - Equacao de 2 grau\n");
        printf("32 - Ordenar 3 numeros\n");
        printf("33 - Divisiveis por 2 e 3\n");
        printf("34 - Divisiveis por 2 ou 3\n");
        printf("35 - Maior e menor de 5\n");
        printf("36 - Par ou impar\n");
        printf("37 - Valor < 9\n");
        printf("38 - Valor <= 3\n");
        printf("39 - Multiplo de 3 e 5\n");
        printf("40 - Soma > 100\n");
        printf("41 - Dobro > 30\n");
        printf("0 - Sair\n");

        printf("Opcao: ");
        scanf("%d", &opcao);

        switch(opcao){
            case 27: exercicio27(); break;
            case 28: exercicio28(); break;
            case 29: exercicio29(); break;
            case 30: exercicio30(); break;
            case 31: exercicio31(); break;
            case 32: exercicio32(); break;
            case 33: exercicio33(); break;
            case 34: exercicio34(); break;
            case 35: exercicio35(); break;
            case 36: exercicio36(); break;
            case 37: exercicio37(); break;
            case 38: exercicio38(); break;
            case 39: exercicio39(); break;
            case 40: exercicio40(); break;
            case 41: exercicio41(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}

// 27
void exercicio27(){
    int n1,n2;
    printf("Digite dois numeros: ");
    scanf("%d %d",&n1,&n2);

    if(n1>n2)
        printf("Diferenca: %d\n", n1-n2);
    else
        printf("Diferenca: %d\n", n2-n1);
}

// 28
void exercicio28(){
    int n;
    printf("Digite um numero: ");
    scanf("%d",&n);

    if(n>0) printf("Positivo\n");
    else if(n<0) printf("Negativo\n");
    else printf("Zero\n");
}

// 29
void exercicio29(){
    float n1,n2,n3,n4,media;
    printf("Digite 4 notas: ");
    scanf("%f %f %f %f",&n1,&n2,&n3,&n4);

    media=(n1+n2+n3+n4)/4;

    if(media>=5)
        printf("Aprovado: %.2f\n",media);
    else
        printf("Reprovado: %.2f\n",media);
}

// 30
void exercicio30(){
    float n1,n2,n3,n4,media;
    printf("Digite 4 notas: ");
    scanf("%f %f %f %f",&n1,&n2,&n3,&n4);

    media=(n1+n2+n3+n4)/4;

    if(media>=7)
        printf("Aprovado: %.2f\n",media);
    else if(media>=5)
        printf("Exame: %.2f\n",media);
    else
        printf("Reprovado: %.2f\n",media);
}

// 31
void exercicio31(){
    double a,b,c,delta,x1,x2;

    printf("Digite a, b e c: ");
    scanf("%lf %lf %lf",&a,&b,&c);

    delta = b*b - 4*a*c;

    if(delta < 0){
        printf("Nao ha raizes reais\n");
    } else {
        x1 = (-b + sqrt(delta))/(2*a);
        x2 = (-b - sqrt(delta))/(2*a);
        printf("x1=%.2lf x2=%.2lf\n",x1,x2);
    }
}

// 32
void exercicio32(){
    int a,b,c,temp;

    printf("Digite 3 numeros: ");
    scanf("%d %d %d",&a,&b,&c);

    if(a>b){ temp=a; a=b; b=temp; }
    if(a>c){ temp=a; a=c; c=temp; }
    if(b>c){ temp=b; b=c; c=temp; }

    printf("Ordem: %d %d %d\n",a,b,c);
}

// 33
void exercicio33(){
    int n,i;

    printf("Digite 4 numeros:\n");
    for(i=0;i<4;i++){
        scanf("%d",&n);
        if(n%2==0 && n%3==0)
            printf("%d\n",n);
    }
}

// 34
void exercicio34(){
    int n,i;

    printf("Digite 4 numeros:\n");
    for(i=0;i<4;i++){
        scanf("%d",&n);
        if(n%2==0 || n%3==0)
            printf("%d\n",n);
    }
}

// 35
void exercicio35(){
    int n,i,maior,menor;

    printf("Digite 5 numeros:\n");
    scanf("%d",&n);
    maior = menor = n;

    for(i=1;i<5;i++){
        scanf("%d",&n);
        if(n>maior) maior=n;
        if(n<menor) menor=n;
    }

    printf("Maior=%d Menor=%d\n",maior,menor);
}

// 36
void exercicio36(){
    int n;
    printf("Digite um numero: ");
    scanf("%d",&n);

    if(n%2==0)
        printf("Par\n");
    else
        printf("Impar\n");
}

// 37
void exercicio37(){
    int n;
    printf("Digite um numero: ");
    scanf("%d",&n);

    if(n<9)
        printf("Dentro da faixa\n");
    else
        printf("Fora da faixa\n");
}

// 38
void exercicio38(){
    int n;
    printf("Digite um numero: ");
    scanf("%d",&n);

    if(n<=3)
        printf("%d\n",n);
    else
        printf("Nenhum valor\n");
}

// 39
void exercicio39(){
    int n;
    printf("Digite um numero: ");
    scanf("%d",&n);

    if(n%3==0 && n%5==0)
        printf("Multiplo de 3 e 5\n");
    else
        printf("Nao e multiplo\n");
}

// 40
void exercicio40(){
    int a,b,c,soma;

    printf("Digite 3 numeros: ");
    scanf("%d %d %d",&a,&b,&c);

    soma = a+b+c;

    if(soma>100)
        printf("Soma=%d\n",soma);
}

// 41
void exercicio41(){
    int n,m;

    printf("Digite um numero: ");
    scanf("%d",&n);

    m = n*2;

    if(m>30)
        printf("Resultado=%d\n",m);
}
