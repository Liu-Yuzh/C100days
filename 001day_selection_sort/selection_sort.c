#include <stdio.h>
#include <stdlib.h>
//prototype 
void selection_sort(int n, int *array[]);


int main(int argc, char *argv[]){
    if (argc != 2) {
        printf("missing file argument¥n");
        return 1;
    }
    //格納データ
    int n;
    char buff;
    printf("%s\n", argv[1]);
    //file open
    FILE *fp = NULL; 
    

    if((fp = fopen(argv[1], "r")) == NULL){
        //failed reading file pointer
        printf ("\"%s\" 入力ファイルを開けません\n", argv[1]);
        return 1;
    }
    
    //要素数の格納
    n = fgetc(fp) - '0';

    int array[n];
    // ファイルを1文字ずつ取得する
    // fgetc(保存先)
    int array_c = 0;
    while((buff = fgetc(fp)) != EOF){
        if('0' <= buff && buff <= '9'){
            array[array_c] = buff - '0';
            array_c++;
            if(array_c == (n - 1)){//正直前段階で入力した要素数と実際の要素数に矛盾があればエラー吐くようにしたらいい気がする。
                break;
            }
        }
    } 
    fclose(fp);

    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("array[%d] : %d\n", i, array[i]);
    }
    
    return 0;
}