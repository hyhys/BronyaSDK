#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct SpeedEffectPartOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79454u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartID = 0x0u;
    static constexpr ::std::size_t kField_LeftOverrideLocalPosition = 0x4u;
    static constexpr ::std::size_t kField_RightOverrideLocalPosition = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpeedEffectPartOffset_TypeDefinitionIndex = 79454u;
#pragma pack(push, 1)
struct SpeedEffectPartOffset {
    ::System::UInt32 PartID; // 0x0
    ::UnityEngine::Vector3 LeftOverrideLocalPosition; // 0x4
    ::UnityEngine::Vector3 RightOverrideLocalPosition; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpeedEffectPartOffset) == 0x1C, "SpeedEffectPartOffset size mismatch");
static_assert(offsetof(SpeedEffectPartOffset, PartID) == 0x0, "SpeedEffectPartOffset.PartID offset mismatch");
static_assert(offsetof(SpeedEffectPartOffset, LeftOverrideLocalPosition) == 0x4, "SpeedEffectPartOffset.LeftOverrideLocalPosition offset mismatch");
static_assert(offsetof(SpeedEffectPartOffset, RightOverrideLocalPosition) == 0x10, "SpeedEffectPartOffset.RightOverrideLocalPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
