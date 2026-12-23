// A level hack made by the Super Mario Sunshine community, as a mod of its own (mod/). Its mod/levels/<id>.ini names
// where its makers share it (download) and who made it: SMS Launcher downloads it, builds its custom levels from the
// player's own disc when they press Play and credits them; the game plays them from Map Teleport's Custom levels page.
// This library only names the level and its makers in the log (LEVEL_NAME, LEVEL_BY, set in CMakeLists.txt).
#include <cstddef>
#include <sms_mod.hpp>

struct LevelMod : sms::Mod {
	using sms::Mod::Mod;
	int load() override
	{
		info("%s by %s: play it from Map Teleport's Custom levels page", LEVEL_NAME, LEVEL_BY);
		return 0;
	}
};

SMS_MOD_CLASS(LevelMod)
