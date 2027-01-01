#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct LuaThreadStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LuaThreadStatus : ::System::Int32 {
    LUA_OK = 0,
    LUA_YIELD = 1,
    LUA_ERRRUN = 2,
    LUA_ERRSYNTAX = 3,
    LUA_ERRMEM = 4,
    LUA_ERRERR = 5,
    LUA_BREAK = 6,
};
static_assert(sizeof(LuaThreadStatus) == 0x4, "LuaThreadStatus enum size mismatch");
} // namespace XLua
