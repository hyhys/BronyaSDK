#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashSpeedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87127u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Speed = 0x0u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashSpeedData_TypeDefinitionIndex = 87127u;
#pragma pack(push, 1)
struct RoadRashSpeedData {
    ::System::Single Speed; // 0x0
    ::System::Single MaxSpeed; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashSpeedData) == 0x8, "RoadRashSpeedData size mismatch");
static_assert(offsetof(RoadRashSpeedData, Speed) == 0x0, "RoadRashSpeedData.Speed offset mismatch");
static_assert(offsetof(RoadRashSpeedData, MaxSpeed) == 0x4, "RoadRashSpeedData.MaxSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
