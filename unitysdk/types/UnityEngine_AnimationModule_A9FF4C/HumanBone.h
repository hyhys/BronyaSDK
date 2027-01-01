#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/HumanLimit.h"

namespace UnityEngine {
namespace offsets {
struct HumanBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5741u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BoneName = 0x0u;
    static constexpr ::std::size_t kField_m_HumanName = 0x8u;
    static constexpr ::std::size_t kField_limit = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HumanBone_TypeDefinitionIndex = 5741u;
#pragma pack(push, 1)
struct HumanBone {
    ::System::String* m_BoneName; // 0x0
    ::System::String* m_HumanName; // 0x8
    ::UnityEngine::HumanLimit limit; // 0x10
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HumanBone) == 0x40, "HumanBone size mismatch");
static_assert(offsetof(HumanBone, m_BoneName) == 0x0, "HumanBone.m_BoneName offset mismatch");
static_assert(offsetof(HumanBone, m_HumanName) == 0x8, "HumanBone.m_HumanName offset mismatch");
static_assert(offsetof(HumanBone, limit) == 0x10, "HumanBone.limit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
