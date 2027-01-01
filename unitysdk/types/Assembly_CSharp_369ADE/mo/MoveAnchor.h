#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MoveAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anchor = 0x0u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveAnchor_TypeDefinitionIndex = 71926u;
#pragma pack(push, 1)
struct MoveAnchor {
    ::UnityEngine::Transform* Anchor; // 0x0
    ::System::Single MoveSpeed; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveAnchor) == 0x10, "MoveAnchor size mismatch");
static_assert(offsetof(MoveAnchor, Anchor) == 0x0, "MoveAnchor.Anchor offset mismatch");
static_assert(offsetof(MoveAnchor, MoveSpeed) == 0x8, "MoveAnchor.MoveSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
