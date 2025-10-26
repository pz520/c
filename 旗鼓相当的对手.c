#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
int sum (int c,int m,int e);
int main (){
	int n = 0;
	scanf("%d",&n);
	//输入学生人数
	int c [10005];
	int m [10005];
	int e [10005];
	for(int i=1;i<=n;i++){
		scanf("%d %d %d",&c [i],&m [i],&e [i]);
		
	}
	//输入成绩，记录在数组里面
	int num  = 0;
	for(int i=1;i<=n-1;i++){
//			printf("i=%d\n",i);
		for(int k=i+1;k<=n;k++){
//			printf("k=%d\n",k);
			if(abs(c[i]-c[k])<=5 && abs(m[i]-m[k])<=5 && abs(e[i]-e[k])<=5){
				if(abs(sum(c[i],m[i],e[i]) - sum(c[k],m[k],e[k])) <=10){
					num ++;
					//用两个if解决单循环问题，让所有学生完成比较
				}
			}
		}
	}
	printf("%d",num);
	return 0;
}
int sum (int c,int m,int e){
	int s =c+m+e;
//	printf("%d\n",s);
	return s;
	}//计算学生总分的函数 
