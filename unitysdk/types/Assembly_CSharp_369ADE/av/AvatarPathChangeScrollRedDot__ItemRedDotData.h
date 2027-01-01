#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarPathChangeScrollRedDot__ItemRedDotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Root = 0x0u;
    static constexpr ::std::size_t kField_RedDotRoot = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeScrollRedDot__ItemRedDotData_TypeDefinitionIndex = 74529u;
#pragma pack(push, 1)
struct AvatarPathChangeScrollRedDot__ItemRedDotData {
    ::UnityEngine::Transform* Root; // 0x0
    ::UnityEngine::Transform* RedDotRoot; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeScrollRedDot__ItemRedDotData) == 0x10, "AvatarPathChangeScrollRedDot__ItemRedDotData size mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot__ItemRedDotData, Root) == 0x0, "AvatarPathChangeScrollRedDot__ItemRedDotData.Root offset mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot__ItemRedDotData, RedDotRoot) == 0x8, "AvatarPathChangeScrollRedDot__ItemRedDotData.RedDotRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
