#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct Utils__MethodKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_IsStatic = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__MethodKey_TypeDefinitionIndex = 52396u;
#pragma pack(push, 1)
struct Utils__MethodKey {
    ::System::String* Name; // 0x0
    ::System::Boolean IsStatic; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__MethodKey) == 0x10, "Utils__MethodKey size mismatch");
static_assert(offsetof(Utils__MethodKey, Name) == 0x0, "Utils__MethodKey.Name offset mismatch");
static_assert(offsetof(Utils__MethodKey, IsStatic) == 0x8, "Utils__MethodKey.IsStatic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
