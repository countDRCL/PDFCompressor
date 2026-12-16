#include <stdio.h>
#include <stdlib.h>


int compress_pdf(const char* input, const char* output, int dpi)
{

      char cmd[1024];

snprintf(cmd, sizeof(cmd), 
    "gs -sDEVICE=pdfwrite -dCompatibilityLevel=1.4 "
    "-dDownsampleColorImages=true -dColorImageDownsampleType=/Bicubic "
    "-dColorImageResolution=%d -dColorImageDownsampleThreshold=1.0 "
    "-dNOPAUSE -dQUIET -dBATCH -sOutputFile='%s' '%s'", 
    dpi, output, input);


   int status = system(cmd);

   return(status == 0);   


}

int main(int argc, char* argv[]) {

if(argc < 3) {
   printf("Usage: %s < input.pdf> <output.pdf>\n",argv[1]);
}
int dpi = atoi(argv[3]);

if(compress_pdf(argv[1],argv[2],dpi))
 printf("PDF compressed sucessfully!\n");
 else
 printf("Error occured \n");

return 0;

}
