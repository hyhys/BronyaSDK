#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct IKHitReactionChainEnd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71604u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x0u;
    static constexpr ::std::size_t kField_Axis = 0x8u;
    static constexpr ::std::size_t kField_ExtendLength = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHitReactionChainEnd_TypeDefinitionIndex = 71604u;
#pragma pack(push, 1)
struct IKHitReactionChainEnd {
    ::UnityEngine::Transform* Target; // 0x0
    ::UnityEngine::Vector3 Axis; // 0x8
    ::System::Single ExtendLength; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHitReactionChainEnd) == 0x18, "IKHitReactionChainEnd size mismatch");
static_assert(offsetof(IKHitReactionChainEnd, Target) == 0x0, "IKHitReactionChainEnd.Target offset mismatch");
static_assert(offsetof(IKHitReactionChainEnd, Axis) == 0x8, "IKHitReactionChainEnd.Axis offset mismatch");
static_assert(offsetof(IKHitReactionChainEnd, ExtendLength) == 0x14, "IKHitReactionChainEnd.ExtendLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
