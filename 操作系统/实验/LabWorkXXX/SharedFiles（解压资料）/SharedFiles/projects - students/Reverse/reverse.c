#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/stat.h>

long BUFFER_SIZE=1000; //the size of Buffer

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

        struct stat input_st, output_st;
        stat(argv[1],&input_st);
        stat(argv[2],&output_st);
        if(input_st.st_ino == output_st.st_ino){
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

    long position;
    long filesize;

    char* buffer=(char*)malloc(BUFFER_SIZE);
    if(!buffer){
        //malloc failed
        fprintf(stderr, "malloc failed\n");
        free(buffer);
        exit(1);
    }
    
    //for Linux, each file has a \n and a EOF at the end
    fseek(input,-2,SEEK_END);
    
    filesize=ftell(input);//get the file size
    position=filesize;

    while(position>0){
        int bufferPtr=BUFFER_SIZE-1;// location of the buffer
        int pos_check;
        for(;bufferPtr>=0;bufferPtr--){
            char x=fgetc(input);
            buffer[bufferPtr]=x;
            pos_check=fseek(input,-2,SEEK_CUR);
            if(pos_check) //if fseek failed: that means it encounters file head
                fseek(input,0,SEEK_SET);// set to head
            if(buffer[bufferPtr]=='\n'||pos_check!=0){
                break;
            }
            if(bufferPtr==0&&buffer[bufferPtr]!='\n'){
                // memory not enough
                long oldsize=BUFFER_SIZE;
                BUFFER_SIZE*=2;
                char* buffer_new=(char*)malloc(BUFFER_SIZE);
                if(!buffer_new){
                    //alloc failed
                    fprintf(stderr, "malloc failed\n");
                    free(buffer);
                    exit(1);
                }
                //copy 0~oldsize-1 to oldsize~BUFFER_SIZE-1
                memcpy(buffer_new+oldsize,buffer,oldsize);
                free(buffer);
                buffer=buffer_new;
                bufferPtr=oldsize;
            }
        }

        if(buffer[bufferPtr]=='\n'){
            fwrite(&buffer[bufferPtr+1],1,BUFFER_SIZE-1-bufferPtr,output);
            fwrite("\n",1,1,output);
        }
        else{
            fwrite(&buffer[bufferPtr],1,BUFFER_SIZE-bufferPtr,output);
        }

        position=ftell(input);

    }

    // make the last \n in Linux
    fputc('\n',output);
    
    free(buffer);// free the buffer

    return;
}