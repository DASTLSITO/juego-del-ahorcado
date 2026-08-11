#include<iostream>
#include<conio.h>
#include<string.h>
#include<time.h>
#include<windows.h>
#include<locale.h>

using namespace std;


//char palabras[100][20]={"perro","gato","casa","lapiz","lentes"};
char letra[1];
char palabra[10],palabra2[10],palabra3[]={"      "};
string band[1]={"f"},band2[1]={"f"},band3[1]={"v"};

int NA,dp,opc,p=5;
int vidas=8,r;

void gotoxy(int x,int y){ //80,25
	HANDLE hcon=GetStdHandle(STD_OUTPUT_HANDLE);
	COORD dwPos;
	dwPos.X=x;
	dwPos.Y=y;
	SetConsoleCursorPosition(hcon, dwPos);
}

void na();
void juego();
void menu();

int main(){
	std::vector<std::char> v = {"perro", "casa", "gato", "lapiz", "lentes"};
	setlocale(LC_CTYPE, "Spanish");
	
	menu();
	
	getch();
	return 0;
}

void menu(){
	system("cls");
	gotoxy(36,6);
	cout<<"1.Jugar.";
	gotoxy(31,8);
	cout<<"2.Agregar palabras.";
	gotoxy(36,10);
	cout<<"3.Salir.";
	gotoxy(22,2);
	cout<<"introduce la opción que quieres hacer: ";
	cin>>opc;
	
	do{	
		switch(opc){
			case 1:
				do{	
					strcpy(palabra2,palabra3);
					na();
					strcpy(palabra,palabras[NA]);
					juego();
					gotoxy(12,10);
					cout<<"Presiona un numero diferente de uno para volver a jugar: ";
					cin>>r;
				}while(r!=1);
				menu();
			case 2:
				system("cls");
				p++;
				gotoxy(36,4);
				cout<<"Ingrese la nueva palabra:";
				cin.getline(palabras[p],20,'\n');
				menu();
			case 3:
				cout<<"Gracias por jugar:)";
				exit(0);
		}
	}while(opc!=3);
}

void na(){
	srand(time(NULL));
	NA=0+rand()%(p);
}

void juego(){
	int num,num2=0;
	vidas=8;
	system("cls"); 
	
	gotoxy(25,12);
	cout<<"Letras incorrectas escritas: ";
	
	dp=strlen(palabra);
	if(dp==4){
		num=32;
	}
	if(dp==5){
		num=31;
	}
	if(dp==6){
		num=29;
	}
	for(int i=0;i<dp;i++){
		gotoxy(num+i*4,6);
		cout<<"_";
	}
	
	do{
		gotoxy(32,2);
		cout<<"Tienes "<<vidas<<" vidas";
		gotoxy(30,4);
		cout<<"Ingresa una letra: ";
		letra[0]=getch();
		band[0]="f";
		band2[0]="f";
		band3[0]="v";
		for(int i=0;i<dp;i++){
			if(letra[0]==palabra[i]){
				palabra2[i]=letra[0];
				gotoxy(num+i*4,6);
				cout<<letra[0];
				band[0]="v";
			}
		}	
		
		if(band[0]!="v"){
			gotoxy(26+num2*4,14);
			cout<<letra[0];
			num2++;
			vidas--;
		}
		
		for(int i=0;i<dp;i++){
			if(palabra[i]==palabra2[i]){
			}else{
				band3[0]="f";
			}
		}
		
		if(band3[0]=="v"){
			vidas=0;
			band2[0]="v";
		}
		
	}while(vidas>0);
	
	if(band2[0]=="f"){
		system("cls");
		gotoxy(31,6);
		cout<<"Has perdido :C";
	}else{
		system("cls");
		gotoxy(31,6);
		cout<<"Has ganado :D";
	}
}
