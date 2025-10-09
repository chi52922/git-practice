#include<stdio.h>

int N;
char arr[65][65];
// using recursive function 
void f(int x, int y, int n) {
	
	char first = arr[x][y];
	int same = 1;
    //Check if the value is the same as the current location
    for( int i=x; i<x+n; i++){
    	for(int j=y; j<y+n; j++) {
    		if(arr[i][j] != first) { 
    		same=0;
    		break;
			}
		}
		if (!same) break;
	}
	 //If it consists of only the same values, print it out (merge)
	if (same) {
        printf("%c", first);
        return;
    }
    
    //Otherwise, divide it into four parts and make a recursive call
		printf("(");
		n/=2;
		f(x, y, n);
		f(x, y+n, n);
		f(x+n, y, n);
		f(x+n, y+n, n);
		printf(")");
	}	
	//decide size of the n and range of recursive calls
 int main() {
 	int N;
 	scanf("%d", &N);
 	for(int i=0; i < N; i++) { 
 	scanf("%s", arr[i]);
	}
	 
	 f(0,0,N);
	 printf("\n");
	 return 0;
 }


