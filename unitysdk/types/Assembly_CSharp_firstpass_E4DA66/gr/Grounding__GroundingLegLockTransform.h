#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounding__GroundingLegLockTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47864u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_Rotation = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding__GroundingLegLockTransform_TypeDefinitionIndex = 47864u;
#pragma pack(push, 1)
struct Grounding__GroundingLegLockTransform {
    ::UnityEngine::Vector3 Position; // 0x0
    ::UnityEngine::Quaternion Rotation; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding__GroundingLegLockTransform) == 0x1C, "Grounding__GroundingLegLockTransform size mismatch");
static_assert(offsetof(Grounding__GroundingLegLockTransform, Position) == 0x0, "Grounding__GroundingLegLockTransform.Position offset mismatch");
static_assert(offsetof(Grounding__GroundingLegLockTransform, Rotation) == 0xC, "Grounding__GroundingLegLockTransform.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
