#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct XLuaWrapRegistrationKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52411u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XLuaWrapRegistrationKind : ::System::Int32 {
    NormalWrap = 0,
    Enum = 1,
    GCOptimizedValueType = 2,
    Delegate = 3,
    InterfaceBridge = 4,
};
static_assert(sizeof(XLuaWrapRegistrationKind) == 0x4, "XLuaWrapRegistrationKind enum size mismatch");
} // namespace XLua
