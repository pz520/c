#include<stdio.h>
#include<math.h>

int main (){
	//小鱼的只数
 int n = 0;
 scanf("%d",&n);
	//每只小鱼的可爱值
 int a[n];
	//为a[]赋值
 for(int i = 0;i<n;i++){
	 scanf("%d",&a[i]);
	 
 } 
//	//检查a[]的值
//	printf("数列a[]的值为\n");
//	for(int i = 0;i<n;i++){
//		printf("%d",a[i]);
//		
//	} 
	//isPrime记录
	int isPrime[n];
	for(int i = 0;i<n;i++){
		isPrime[i]=0;
	}
		
	
	for(int i = 0;i<n;i++){
		
		for(int k = 0;k<i;k++){
			if(a[k]<a[i]){
				isPrime[i]++;
			
			}
		}
	}
	for(int i = 0;i<n;i++){
		printf("%d ",isPrime[i]);
	}
	
	
	

}
