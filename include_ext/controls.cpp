#include "define.hpp"
#include <raylib.h>
namespace controls {
	bool is_held(const std::vector<int>& ls) {
		
		for (const int& i : ls) {
			if (IsKeyDown(i)) {
				return true;
			}
		}
		return false;
	}
}
namespace sprite {
	Texture2D load_noint(const char* fp) {
		Image spr_img = LoadImage(fp);
		Texture2D spr_texture = LoadTextureFromImage(spr_img);
		UnloadImage(spr_img);
		SetTextureFilter(spr_texture, TEXTURE_FILTER_POINT);
		return spr_texture;
	}
	Texture2D resize_texture(Texture2D spr_texture, int nw, int nh) {
		Image spr_img = LoadImageFromTexture(spr_texture);
		UnloadTexture(spr_texture);

		ImageResizeNN(&spr_img, nw, nh);
		Texture2D nspr_texture = LoadTextureFromImage(spr_img);
		SetTextureFilter(nspr_texture, TEXTURE_FILTER_POINT);
		return nspr_texture;
	}
}
namespace draw {
}