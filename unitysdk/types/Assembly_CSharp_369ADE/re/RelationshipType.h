#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua::LuaDLL {
namespace offsets {
struct RelationshipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53874u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelationshipType : ::System::Int32 {
    TableValue = 1,
    NumberKeyTableValue = 2,
    KeyOfTable = 3,
    Metatable = 4,
    Upvalue = 5,
};
static_assert(sizeof(RelationshipType) == 0x4, "RelationshipType enum size mismatch");
} // namespace XLua::LuaDLL
