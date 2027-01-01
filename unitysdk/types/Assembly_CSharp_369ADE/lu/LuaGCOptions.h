#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct LuaGCOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LuaGCOptions : ::System::Int32 {
    LUA_GCSTOP = 0,
    LUA_GCRESTART = 1,
    LUA_GCCOLLECT = 2,
    LUA_GCCOUNT = 3,
    LUA_GCCOUNTB = 4,
    LUA_GCISRUNNING = 5,
    LUA_GCSTEP = 6,
    LUA_GCSETGOAL = 7,
    LUA_GCSETSTEPMUL = 8,
    LUA_GCSETSTEPSIZE = 9,
};
static_assert(sizeof(LuaGCOptions) == 0x4, "LuaGCOptions enum size mismatch");
} // namespace XLua
