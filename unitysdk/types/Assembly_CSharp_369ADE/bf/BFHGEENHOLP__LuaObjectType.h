#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BFHGEENHOLP__LuaObjectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72639u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BFHGEENHOLP__LuaObjectType : ::System::Int32 {
    None = -1,
    Info = 0,
    String = 4,
    Table = 5,
    Function = 6,
    UserData = 7,
    Thread = 8,
    Proto = 9,
};
static_assert(sizeof(BFHGEENHOLP__LuaObjectType) == 0x4, "BFHGEENHOLP__LuaObjectType enum size mismatch");
