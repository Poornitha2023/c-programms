#include<stdio.h>
void merge(int A[],int n,int B[],int m,int i,int j){
	int c[m+n];
	int k=0;
	
	while( i<m && j<n){
			if(A[i]<=B[j]){
				c[k]=A[i];
				
			k++;
			i++;
			} else if
				(c[k]=B[j] ){
				
					k++;    ///or   c[k++]=b[j++]
					j++;}
			}
		 while(j<m){
		 	c[k++]=A[i++];
		 }while(j<n){
		 	c[k++]=B[j++];
		 }

		for(i=0;i<(n+m);i++){
			printf("%d  ",c[i]);
		}
		
	}
	
int main(){
	int n,m,i,j;
	
	scanf("%d %d",&n,&m);
	int A[n],B[m];
	for(i=0;i<n;i++){
		scanf("%d",&A[i]);
	}for( j=0;j<m;j++){
	
		scanf("%d",&B[j]);
	} merge(A,n,B,m,i,j);
	
	
}
