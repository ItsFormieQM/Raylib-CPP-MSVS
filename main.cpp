#include <iostream>
#include "raylib.h"
#include "include_ext/define.hpp"
#include <vector>
int screenw = 640;
int screenh = 480;
const char* screentitle = "In C++";
int fps = 165;
float delt = 0;
using std::vector;
vector<int> upkey_arr = {KEY_UP,KEY_W};
vector<int> downkey_arr = {KEY_DOWN,KEY_S};
vector<int> leftkey_arr = { KEY_LEFT,KEY_A };
vector<int> rightkey_arr = { KEY_RIGHT, KEY_D };
class Player {
	public:
		Vector2 xy = { 320,240 };
		Texture2D stuff = loadtexture_2x("test.png");
		int speed = 300;
		Texture2D loadtexture_2x(const char* fp) {
			Image sprite = LoadImage(fp);
			ImageResizeNN(&sprite, 40, 40);
			Texture2D stuff = LoadTextureFromImage(sprite);
			SetTextureFilter(stuff, TEXTURE_FILTER_POINT);
			UnloadImage(sprite);
			return stuff;
		}
	~Player() {
		UnloadTexture(stuff);
	}
};
int main(void) {
	SetConfigFlags(FLAG_WINDOW_UNFOCUSED);
	SetAudioStreamBufferSizeDefault(4096);
	InitWindow(screenw,screenh,screentitle);
	
	InitAudioDevice();
	SetTargetFPS(fps);
	Music test = LoadMusicStream("include_ext/audio/meme.mp3");
	PlayMusicStream(test);
	Player* Kris = new Player();
	while (!WindowShouldClose()) {
		UpdateMusicStream(test);
		bool up_key = controls::is_held(upkey_arr);
		bool down_key = controls::is_held(downkey_arr);
		bool left_key = controls::is_held(leftkey_arr);
		bool right_key = controls::is_held(rightkey_arr);
		
		delt = GetFrameTime();
		BeginDrawing();
		ClearBackground(BLACK);
		if (up_key) {
			Kris->xy.y -= Kris->speed * delt;
		}
		else if (down_key) {
			Kris->xy.y += Kris->speed * delt;
		}
		if (left_key) {
			Kris->xy.x -= Kris->speed * delt;
		}
		else if (right_key) {
			Kris->xy.x += Kris->speed * delt;
		}
		DrawTextureV(Kris->stuff, Kris->xy, WHITE);
		EndDrawing();
	}
	CloseWindow();
	CloseAudioDevice();
}