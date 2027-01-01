#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct LuaEnv__GCAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52336u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reference = 0x0u;
    static constexpr ::std::size_t kField_IsDelegate = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaEnv__GCAction_TypeDefinitionIndex = 52336u;
#pragma pack(push, 1)
struct LuaEnv__GCAction {
    ::System::Int32 Reference; // 0x0
    ::System::Boolean IsDelegate; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaEnv__GCAction) == 0x8, "LuaEnv__GCAction size mismatch");
static_assert(offsetof(LuaEnv__GCAction, Reference) == 0x0, "LuaEnv__GCAction.Reference offset mismatch");
static_assert(offsetof(LuaEnv__GCAction, IsDelegate) == 0x4, "LuaEnv__GCAction.IsDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
