#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Subway {
namespace offsets {
struct AirshipSubwayCarriage__AnchorsAnimGroupMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88434u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomOrigins = 0x0u;
    static constexpr ::std::size_t kField_RandomAnimType = 0x8u;
    static constexpr ::std::size_t kField_RandomAnimNames = 0x10u;
    static constexpr ::std::size_t kField_CanRandomRotation = 0x18u;
    static constexpr ::std::size_t kField_RandomRotationYWeightCurve = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipSubwayCarriage__AnchorsAnimGroupMap_TypeDefinitionIndex = 88434u;
#pragma pack(push, 1)
struct AirshipSubwayCarriage__AnchorsAnimGroupMap {
    ::Il2CppArray<::UnityEngine::Transform*>* RandomOrigins; // 0x0
    ::System::String* RandomAnimType; // 0x8
    ::Il2CppArray<::System::String*>* RandomAnimNames; // 0x10
    ::System::Boolean CanRandomRotation; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::AnimationCurve* RandomRotationYWeightCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipSubwayCarriage__AnchorsAnimGroupMap) == 0x28, "AirshipSubwayCarriage__AnchorsAnimGroupMap size mismatch");
static_assert(offsetof(AirshipSubwayCarriage__AnchorsAnimGroupMap, RandomOrigins) == 0x0, "AirshipSubwayCarriage__AnchorsAnimGroupMap.RandomOrigins offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage__AnchorsAnimGroupMap, RandomAnimType) == 0x8, "AirshipSubwayCarriage__AnchorsAnimGroupMap.RandomAnimType offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage__AnchorsAnimGroupMap, RandomAnimNames) == 0x10, "AirshipSubwayCarriage__AnchorsAnimGroupMap.RandomAnimNames offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage__AnchorsAnimGroupMap, CanRandomRotation) == 0x18, "AirshipSubwayCarriage__AnchorsAnimGroupMap.CanRandomRotation offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage__AnchorsAnimGroupMap, RandomRotationYWeightCurve) == 0x20, "AirshipSubwayCarriage__AnchorsAnimGroupMap.RandomRotationYWeightCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
