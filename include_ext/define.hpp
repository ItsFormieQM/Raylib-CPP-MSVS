#ifndef CONTROLS_HPP
#define CONTROLS_HPP
#pragma once
#include <raylib.h>
#include <vector>
namespace controls {
	bool is_held(const std::vector<int>&ls);
}
namespace sprite {
	Texture2D load_noint(const char* fp);
	Texture2D resize_texture(Texture2D spr_texture, int nw, int nh);
}
namespace draw {
	void DrawTexture_NoInt();
}
#endif