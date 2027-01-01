#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct BAAttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trans = 0x0u;
    static constexpr ::std::size_t kField_boneIndex = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAAttachPoint_TypeDefinitionIndex = 39179u;
#pragma pack(push, 1)
struct BAAttachPoint {
    ::UnityEngine::Transform* trans; // 0x0
    ::System::Int32 boneIndex; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAAttachPoint) == 0x10, "BAAttachPoint size mismatch");
static_assert(offsetof(BAAttachPoint, trans) == 0x0, "BAAttachPoint.trans offset mismatch");
static_assert(offsetof(BAAttachPoint, boneIndex) == 0x8, "BAAttachPoint.boneIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
