//BGM(標準コマンド[aplay]を使用
//By Riku
//Impotant!!--->このコマンド"aplay"は生音源である".wav"しか流せません。圧縮音源である".mp3"などはノイズしか発生しないので注意してください。
//正直プログラム見たほうが早いです。

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

#include"bgm.h"


void bgm(int ans){ //BGM関数
	char bgm[29];
	if(system(NULL) == 0){
		printf("Error : File Not found");
	}else{
		sprintf(bgm,"aplay -q bgm%d.wav ",ans);
		system(bgm);
	}
}
//main関数時は普通に"bgm();"と入力,()の中には音楽の名前を入力.(数字の方がいいかも)
//////////////////////////////////////////////////////////////////////////


void kill(void){//音楽プレイターをkill(強制終了)します。
	char kill[17];
	if (system(NULL) == 0){
		printf("Error : Can't fond Program 'aplay'");
	}else{
		sprintf(kill,"killall -1 aplay");
		system(kill);
	}
}

//main関数時は普通に"kill();"で大丈夫です。(Voidなんで)
//////////////////////////////////////////////////////////////////////


void se(int se1){ //効果音用だす。
	char se[29];
	if(system(NULL) == 0){
		printf("Error : File Not found");
	}else{
		sprintf(se,"aplay -q se%d.wav &",se1);
		system(se);
	}
}
//ほぼ"bgm();"と何も変わらないけど同時に流したいようＤＳ.
//効果音の名前をseXX.wavとしてください。（それかプログラム書き換えて。

void ses(int se3,int loop){ //se's関数(seの複数形
	char ses[20];
	int i;
	int loop2 = 0;
	int sec = 1;
	
	if(system(NULL) == 0){
		printf("Error : file not found");
	}else{
		sprintf(ses,"aplay -q se%d.wav &",se3);
		while(1){
		if(loop2 == loop){
			break;
		}else{
			loop2++;
			sleep(sec);
			system(ses);
		}
		}
	}
}

//seを連打したいかた向けの関数ですね。何に使うかわからんがとりあえず必要ではと言われたので作成しときました。ただseの関数をwhile+if+sleepと囲んだだけなんですけどね。

void tech(int tech){
	char tech1[20];
	if(system(NULL) == 0){
		printf("Erorr : Not found Files.");
	}else{
		sprintf(tech1,"aplay tech%d.wav &",&tech);
		system(tech1);
	}
}
//技用(一応ほぼse,bgmと同じ中身ただtech か se か 何もないかだけ。
