#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <sys/stat.h>
// #include<stdbool.h>

#define BUFFER_SIZE 10000 //the size of Buffer
//structs

//function
void reverse_output(FILE* input,FILE* output);

int main(int argc,char* argv[]){
    FILE* input=stdin;
    FILE* output=stdout;

    //check if arguments are available
    if (argc>3) {
        fprintf(stderr,"usage: reverse <input> <output>\n");
        exit(1);
    }
    if (argc==3) {
        //2 arguments
        // if (strcmp(argv[1],argv[2]) == 0) {
        //     fprintf(stderr,"reverse: input and output file must differ\n");
        //     exit(1);
        // }

        input=fopen(argv[1],"rb");
        if (!input) {
            fprintf(stderr,"reverse: cannot open file '%s'\n",argv[1]);
            exit(1);
        }

        output=fopen(argv[2],"wb");
        if (!output) {
            fprintf(stderr,"reverse: cannot open file '%s'\n",argv[2]);
            fclose(input);
            exit(1);
        }

        //printf("AAA");
        struct stat input_st, output_st;
        stat(argv[1],&input_st);
        stat(argv[2],&output_st);
        if(input_st.st_ino == output_st.st_ino){
            //printf("AAAA");
            fprintf(stderr,"reverse: input and output file must differ\n");
            exit(1);
        }

    } else if (argc==2) {
        //1 argument
        input = fopen(argv[1],"rb");
        if (!input) {
            
            fprintf(stderr,"reverse: cannot open file '%s'\n",argv[1]);
            exit(1);
        }
    }

    reverse_output(input,output);

    fclose(input);
    fclose(output);
    
    return 0;
}

void reverse_output(FILE* input,FILE* output){

    // FILE* log=fopen("log.txt","w");
    // if(!log) {printf("?");exit(1);}

    long position;
    long filesize;

    char buffer[BUFFER_SIZE];
    
    //for Linux, each file has a \n and a EOF at the end
    fseek(input,-2,SEEK_END);
    
    filesize=ftell(input);//get the file size
    position=filesize;
    // fprintf(log,"initialized\nFileSize=%ld\n",position);
    //printf("FILESIZE: %ld\n",filesize);

    while(position>0){
        int bufferPtr=BUFFER_SIZE-1;// location of the buffer
        int pos_check;
        for(;bufferPtr>=0;bufferPtr--){
            char x=fgetc(input);
            buffer[bufferPtr]=x;
            // fprintf(log,"current char=%c    int==%d\n",x,(int)x);
            //printf("CCC%d\n",ftell(input));
            pos_check=fseek(input,-2,SEEK_CUR);
            if(pos_check) fseek(input,0,SEEK_SET);// set to head
            //printf("DDD%d\n",ftell(input));
            //printf("r==%d,bufferPtr==%d\n",r,bufferPtr);
            if(buffer[bufferPtr]=='\n'||pos_check!=0){
                break;
            }
        }

        for(long i=bufferPtr;i<BUFFER_SIZE;i++){
            // fprintf(log,"buffer[%ld]==%c\n",i,buffer[i]);
            
        }

        if(buffer[bufferPtr]=='\n'){
            // fprintf(log,"get to the \\n\n");
            fwrite(&buffer[bufferPtr+1],1,BUFFER_SIZE-1-bufferPtr,output);
            fwrite("\n",1,1,output);
        }
        else{
            fwrite(&buffer[bufferPtr],1,BUFFER_SIZE-bufferPtr,output);
        }
        // printf("AAA%ld",ftell(input));
        // fseek(input,-1,SEEK_CUR);
        // printf("BBB%ld\n",ftell(input));

        position=ftell(input);
        // position=(position-BUFFER_SIZE>0)?(position-BUFFER_SIZE):0;

        // fprintf(log,"position: %ld \n",position);

        // if(position==0) {
        //     fwrite(buffer,1,readsize,output);
        // }
    }

    // make the last \n in Linux
    fputc('\n',output);
    
}