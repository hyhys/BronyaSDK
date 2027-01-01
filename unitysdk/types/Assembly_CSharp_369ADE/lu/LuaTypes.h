#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct LuaTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52376u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LuaTypes : ::System::Int32 {
    LUA_TNONE = -1,
    LUA_TNIL = 0,
    LUA_TBOOLEAN = 1,
    LUA_TLIGHTUSERDATA = 2,
    LUA_TNUMBER = 3,
    LUA_TVECTOR = 4,
    LUA_TSTRING = 5,
    LUA_TTABLE = 6,
    LUA_TFUNCTION = 7,
    LUA_TUSERDATA = 8,
    LUA_TTHREAD = 9,
    LUA_TPROTO = 10,
    LUA_TUPVAL = 11,
    LUA_TDEADKEY = 12,
    LUA_T_COUNT = 10,
};
static_assert(sizeof(LuaTypes) == 0x4, "LuaTypes enum size mismatch");
} // namespace XLua
