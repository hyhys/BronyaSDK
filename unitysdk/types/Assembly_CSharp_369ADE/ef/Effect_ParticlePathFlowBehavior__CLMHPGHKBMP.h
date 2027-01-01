#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_ParticlePathFlowBehavior__CLMHPGHKBMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNIDCLGAMEP = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ParticlePathFlowBehavior__CLMHPGHKBMP_TypeDefinitionIndex = 73713u;
#pragma pack(push, 1)
struct Effect_ParticlePathFlowBehavior__CLMHPGHKBMP {
    ::System::Single NNIDCLGAMEP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ParticlePathFlowBehavior__CLMHPGHKBMP) == 0x4, "Effect_ParticlePathFlowBehavior__CLMHPGHKBMP size mismatch");
static_assert(offsetof(Effect_ParticlePathFlowBehavior__CLMHPGHKBMP, NNIDCLGAMEP) == 0x0, "Effect_ParticlePathFlowBehavior__CLMHPGHKBMP.NNIDCLGAMEP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
