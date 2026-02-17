#include <stdio.h>
#include <locale.h>

//OBS.: Todos os programa devem ser finalizados pelo usuario.

#define ex5

#ifdef ex1
/*1 - Escreva um programa que receba dois numeros inteiros e execute as seguintes
    funçoes:
    - Verificar se o numero digitado e' positivo ou negativo. Sendo que o valor de
      retorno sera' 1 se positivo, 0 se negativo ou -1 se for igual a 0.
    - Se os 2 numeros sao positivos, retorne a soma dos N numeros existentes entre
      eles.
    - Se os 2 numeros sao negativos, retorne a multiplicacao dos N numeros existente
      entre eles.
    - Se 1. numero for positivo e o 2. negativo faca a divisao entre eles.*/

    //Se o número 1 for negativo e o número 2 positivo, o que faz?

    int pos_ou_neg(int x)
    {
        if(x<0)
            return 0;
            else if(x==0)
                return -1;
            else
                return 1;
    }//fim função que verifica se numero digitado e' positivo ou negativo

    int dois_positivos(int x, int y)
    {
        int soma=0;
        if(x<y){
                for(x=x+1;x<y;x++)
                {
                    soma+=x;
                }}//fim if->for
        else{
            for(x=x-1;y<x;x--)
                {
                    soma+=x;
                }}//fim else->for
        return soma;
    }//fim função que soma numeros existentes entre os positivos

    int dois_negativos(int x, int y)
    {
        int mult=1;
        if(x<y){
                for(x=x+1;x<y;x++)
                {
                    mult=mult*x;
                }}//fim if->for
        else{
            for(x=x-1;y<x;x--)
                {
                    mult=mult*x;
                }}//fim else->for
        return mult;
    }//fim função que soma numeros existentes entre os negativos

    float div_pos_neg(int x, int y)
    {
        float resultado;
        resultado=x/y;
        return resultado;

    }//fim função que divide a por b

    main()
    {
        int a, b;
        char retorna;
        setlocale(LC_ALL,"");

        do{ //laço 1 para deixar que usuário decida quando encerrar o programa ou não.
        do{ //laço 2 para exigir que usuário digite apenas negativos ou positivos
        printf("Informe dois números inteiros:\n");
        scanf("%d %d",&a,&b);
        if(pos_ou_neg(a)==-1||pos_ou_neg(b)==-1)
            printf("Você informou o número 0. Favor informar apenas números positivos ou negativos.\n\n");
        }while(pos_ou_neg(a)==-1||pos_ou_neg(b)==-1); //fim laço 2

        if(pos_ou_neg(a)&&pos_ou_neg(b))//Se os dois == 1 (positivos)
            printf("A soma entre os números positivos %d e %d é %d.\n",a,b,dois_positivos(a,b));
        else if(!(pos_ou_neg(a))&&!(pos_ou_neg(b))) //Se os dois ==0 (negativos)
            printf("A multiplicação entre os números negativos %d e %d é %d.\n",a,b,dois_negativos(a,b));
        else if(pos_ou_neg(a)&&!pos_ou_neg(b)) //Se a==1 e b==0
            printf("A divisão entre %d e %d é %.2f.\n",a,b,div_pos_neg(a,b));
        /*//else if caso não importar que número é positivo ou negativo
        else
            printf("A divisão entre %d e %d é %.2f.\n",a,b,div_pos_neg(a,b));*/

        printf("Você quer inserir novos dados? Digite 'S' ou 's' para sim ou pressione qualquer outra tecla para encerrar.\n");
        scanf(" %c",&retorna);
        }while(retorna=='S'||retorna=='s');//fim laço 1

    }
#endif // ex1

#ifdef ex2
/*2 - Escreva um programa que receba um numero N via teclado. Escreva uma funcao
     que retorne a soma dos algarismos do resultado de N!. O resultado deve ser
     mostrado na funcao main().
     Ex: se N = 4, N! = 24. Logo, a soma de seus algarismos e´ 2 + 4 = 6.*/

     int soma_algarismos_fatorial(int n)
     {
         int fatorial=1,cont=1,soma=0;

         while(cont<n){
             cont+=1;
             fatorial*=cont;}
             //printf("Fatorial = %d\n\n",fatorial);

         while(fatorial>0){
            soma=soma+fatorial%10;//soma o mod do fatorial, cada algarismo
            //printf("mod de %d é %d.\n\n",fatorial,soma);
            fatorial=fatorial/10;}//número depois da vírgula será desconsiderado por ser do tipo inteiro

         return soma;
     }

     main()
     {
         int N;
         char retorna;
         setlocale(LC_ALL,"");

         do{ //laço 1 - Decisão do usuário
            do{ //laço 2 - Apenas número positivo para fatorial
                printf("Informe um número positivo: ");
                scanf("%d",&N);
                    if(N<=0)
                        printf("O número não pode ser negativo nem 0 para prosseguir com os cálculos.\n");
              }while(N<=0); //fim laço 2

            printf("A soma dos algarismos de %d! é %d.\n\n",N,soma_algarismos_fatorial(N));
            printf("Você quer recomeçar? Digite 'S' para sim ou pressione qualquer outra tecla para encerrar.\n");
            scanf(" %c",&retorna);
           }while(retorna=='S'||retorna=='s');//fim laço 1
     }

#endif // ex2

#ifdef ex3
/*3 - Escreva um programa que receba na funcao main() 2 valores inteiro. Escreva
     uma funcao para cada operacoes aritmeticas e passe como parametro os 2
     valores recebidos na funcao main(). Retorne os resultados usando o comando
     return e imprima os 4 resultados no video na funcao main().*/

     int soma(int num1, int num2)
     {
         int soma;
         soma=num1+num2;
         return soma;
     }//fim função soma

     int subtracao(int num1, int num2)
     {
         int sub;
         sub=num1-num2;
         return sub;
     }//fim função subtração

     int multiplicacao(int num1, int num2)
     {
         int mult;
         mult=num1*num2;
         return mult;
     }//fim função multiplicação

     float divisao(float num1, float num2)
     {
         float div;
         div=num1/num2;
         return div;
     }//fim função divisão

     main()
     {
         int a,b;
         char retorna;
         setlocale(LC_ALL,"");

         do{
                do{
                        printf("Informe dois números inteiros:\n");
                        scanf("%d %d",&a,&b);
                        if(a==0||b==0)
                            printf("Favor informar número diferente de 0 para que possa ser realizada divisão também.\n");
                  }while(a==0||b==0);

            printf("%d + %d = %d\n\n",a,b,soma(a,b));
            printf("%d - %d = %d\n\n",a,b,subtracao(a,b));
            printf("%d * %d = %d\n\n",a,b,multiplicacao(a,b));
            printf("%d / %d = %.2f\n\n",a,b,divisao(a,b));

            printf("Deseja informar novos números? Pressione 's' para sim. Caso contrário, pressione qualquer outra tecla.\n");
            scanf(" %c",&retorna);
           }while(retorna=='S'||retorna=='s');
     }
#endif // ex3

#ifdef ex4
/*4 - Reescreva o programa do exercicio anterior para receber via teclado n
     valores. Os N valores nao sao definidos previamente.*/

     int soma(int num1, int num2)
     {
         int soma;
         soma=num1+num2;
         return soma;
     }//fim função soma

     int subtracao(int num1, int num2, int c)
     {

         int sub;
         if(c==1)
        /*Se for a primeira vez que a função é chamada, irá fazer 0 -(-n).
        Assim o número que é positivo, continua positivo pois do contrário ele ficaria negativo.
        Ex: num1 = 0 e num2 = 15 sendo que num1 é sub_loop que sempre será 0 na primeira chamada de função.
        Se num1-num2 -> 0-15 = -15 e nas chamadas subsequentes, iria aumentar a "negatividade"
        Se num1-(-num2) -> 0-(-15) = 15 então nas chamadas subsequentes irá subtrair normalmente.
        Ex2:num1 = 0 e num2 = -15
        Então 0-(-1*-15) -> 0-(15) -> -15*/
            sub=num1-(-1*num2);
         else
            sub=num1-num2;
         return sub;
     }//fim função subtração

     int multiplicacao(int num1, int num2)
     {
         int mult;
         mult=num1*num2;
         return mult;
     }//fim função multiplicação

     float divisao(float num1, float num2)
     {
         float div;
         div=num1/num2;
         return div;
     }//fim função divisão

     main()
     {
         int quant,cont,valor,soma_loop,sub_loop,mult_loop;
         float div_loop;
         char retorna;
         setlocale(LC_ALL,"");

         do{//Laço para usuário decidir encerrar o programa ou não
            cont=1;
            soma_loop=0;
            sub_loop=0;
            mult_loop=1;

             do{
                printf("Escolha quantos números vai informar: ");
                scanf("%d",&quant);
                if(quant<=0)
                    printf("Precisa informar um número positivo.\n");
               }while(quant<=0); //fijm garantia que quantidade de números seja maior que 0

             for(cont;cont<=quant;cont++) //informar valores de 1 até n
               {
                   do{
                   printf("Digite o valor [%d]: ",cont);
                   scanf("%d",&valor);
                   if(valor==0)
                    printf("Se você inserir 0 a multiplicação sempre resultará em 0 e não será possível realizar divisões!\n Favor informar apenas números negativos ou positivos.\n\n");
                   }while(valor==0);//fim garantia apenas valores negativos ou positivos

                   soma_loop=soma(soma_loop,valor);
                   sub_loop=subtracao(sub_loop,valor,cont);
                   mult_loop=multiplicacao(mult_loop,valor);
                   if(cont==1)
                    div_loop=valor;
                    //printf("div_loop = %.2f quando cont = %d\n",div_loop,cont);
                   else
                    div_loop=divisao(div_loop,valor);
                    //printf("div_loop = %.2f quando cont = %d\n",div_loop,cont);
               }

            printf("Soma = %d\n\n",soma_loop);
            printf("Subtração = %d\n\n",sub_loop);
            printf("Multiplicação = %d\n\n",mult_loop);
            printf("Divisão = %.2f",div_loop);

            printf("Deseja informar novos números? Pressione 's' para sim. Caso contrário, pressione qualquer outra tecla.\n");
            scanf(" %c",&retorna);
           }while(retorna=='S'||retorna=='s');
     }

#endif // ex4

#ifdef ex5

/*5 - Escreva um programa que receba n valores inteiros via teclado na funcao main().
     Faca uma calculadora com as 4 operacoes aritmeticas.(utilize o comando switch).
     As operacoes aritmeticas devem ser funcoes. O resultado acumulado deve ser
     mostrado na funcao main().*/

         float soma(float num1, int num2)
     {
         float soma;
         soma=num1+num2;
         return soma;
     }//fim função soma

     float subtracao(float num1, int num2)
     {
         float sub;
            sub=num1-num2;
         return sub;
     }//fim função subtração

     float multiplicacao(float num1, int num2)
     {
         float mult;
         mult=num1*num2;
         return mult;
     }//fim função multiplicação

     float divisao(float num1, int num2)
     {
         float div;
         div=num1/num2;
         return div;
     }//fim função divisão

     main()
     {
         int quant,cont,valor;
         float resultado;
         char retorna,operador;
         setlocale(LC_ALL,"");

         do{//Laço para usuário decidir encerrar o programa ou não
            resultado=0;

             do{
                printf("Escolha quantos números vai informar: ");
                scanf("%d",&quant);
                if(quant<=1)
                    printf("Precisa informar mais de um número para realizar cálculos.\n");
               }while(quant<=1); //fim garantia que quantidade de números seja maior que 1

             while(resultado==0){
                    printf("Qual é o primeiro número?\n");
                    scanf("%f",&resultado);
                    if(resultado==0)
                        printf("Zero não é válido para multiplicação e divisão e não será considerado para somas e subtrações.\nFavor informar apenas números negativos ou positivos.\n\n");}

             for(cont=1;cont<quant;cont++) //primeiro número já foi informado em "cont=0" para resultado
               {
                   do{
                   printf("Você quer somar (+), subtrair (-), multiplicar(*) ou dividir(/)?\n");
                   scanf(" %c", &operador);
                   if(operador!= '+' && operador != '-' && operador != '*' && operador != '/')
                        printf("Opção inválida. \n");
                   }while(operador!= '+' && operador != '-' && operador != '*' && operador != '/');

                   do{
                    printf("Digite valor para número [%d]: ",cont+1);
                    scanf("%d",&valor);
                    if(valor==0)
                        printf("Zero não é válido para multiplicação e divisão e não será considerado para somas e subtrações.\nFavor informar apenas números negativos ou positivos.\n\n");
                   }while(valor==0);//fim garantia apenas valores negativos ou positivos

                   switch(operador){

                        case '+':
                            resultado=soma(resultado,valor);
                            break;

                        case '-':
                            resultado=subtracao(resultado,valor);
                            break;

                        case '*':
                            resultado=multiplicacao(resultado,valor);
                            break;

                        case '/':
                             resultado=divisao(resultado,valor);
                             break;
                            }//fim switch

               }//fim laço for

            printf("O resultado do cálculo é %.2f.\n\n",resultado);

            printf("Quer realizar um novo cálculo? Pressione 's' para sim. Caso contrário, pressione qualquer outra tecla.\n");
            scanf(" %c",&retorna);
           }while(retorna=='S'||retorna=='s');
     }

#endif // ex5v2
