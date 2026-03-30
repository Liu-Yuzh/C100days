#include <stdio.h>
#include <stdlib.h>
//prototype 
void selection_sort(int n, int *array);


int main(int argc, char *argv[]){
    if (argc != 2) {
        printf("missing file argument\n");
        return 1;
    }
    //格納データ
    int n;
    char size_n[1024];
    char buff;
    //file open
    FILE *fp = NULL; 
    if((fp = fopen(argv[1], "r")) == NULL){
        //failed reading file pointer
        printf ("\"%s\" 入力ファイルを開けません\n", argv[1]);
        return 1;
    }
    
    //要素数の格納
    n = atoi(fgets(size_n, sizeof(size_n), fp));

    int array[n];
    // ファイルを1文字ずつ取得する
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
    
    printf("sorted......\n");
    selection_sort(n, array);

    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("array[%d] : %d\n", i, array[i]);
    }
    return 0;
}

void selection_sort(int n, int *array){
    for(int i = 0; i < n - 1; i++){
        int min = i; //データではなく最小値を持つ位置を保存する
        for(int j = i + 1; j < n; j++){
            if(array[j] < array[min]){
                min = j;
            }
        }
        int temp = array[i];
        array[i] = array[min];
        array[min] = temp;
        
    }
    return;
}
