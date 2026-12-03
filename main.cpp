#include <iostream>
#include "raylib.h"
#include "include_ext/define.hpp"
#include <vector>
int screenw = 1280;
int screenh = 960;
const char* screentitle = "In C++";
int fps = GetMonitorRefreshRate(GetCurrentMonitor());

float delt = 0;
using std::vector;
vector<int> upkey_arr = {KEY_UP,KEY_W};
vector<int> downkey_arr = {KEY_DOWN,KEY_S};
vector<int> leftkey_arr = { KEY_LEFT,KEY_A };
vector<int> rightkey_arr = { KEY_RIGHT, KEY_D };
class Paddle {
public:
	int x = 0;
	int y = 0;
	void DrawPaddle() {
		Texture2D = sprite::load_noint()
	}
};
int main(void) {
	std::cout << "Current FPS: " << GetFPS();
	SetConfigFlags(FLAG_WINDOW_UNFOCUSED);
	SetAudioStreamBufferSizeDefault(4096);
	InitWindow(screenw,screenh,screentitle);
	
	InitAudioDevice();
	SetTargetFPS(fps);
	while (!WindowShouldClose()) {
		

		bool up_key = controls::is_held(upkey_arr);
		bool down_key = controls::is_held(downkey_arr);
		bool left_key = controls::is_held(leftkey_arr);
		bool right_key = controls::is_held(rightkey_arr);
		
		delt = GetFrameTime();
		BeginDrawing();
		ClearBackground(BLACK);
		
		if (IsKeyPressed(KEY_P)) {
			int current_fps = GetFPS();
			SetTargetFPS(current_fps + 30);
			current_fps = GetFPS();
			if (current_fps > 165) {
				SetTargetFPS(30);
			}
			
			std::cout << "Set FPS to: " << GetFPS();
		}
		EndDrawing();
	}
	CloseWindow();
	CloseAudioDevice();
}