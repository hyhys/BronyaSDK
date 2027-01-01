#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct EngineData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Power = 0x0u;
    static constexpr ::std::size_t kField_Force = 0x4u;
    static constexpr ::std::size_t kField_ForceAccel = 0x8u;
    static constexpr ::std::size_t kField_ForceDecel = 0xCu;
    static constexpr ::std::size_t kField_MaxForce = 0x10u;
    static constexpr ::std::size_t kField_MinForce = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EngineData_TypeDefinitionIndex = 77523u;
#pragma pack(push, 1)
struct EngineData {
    ::System::Single Power; // 0x0
    ::System::Single Force; // 0x4
    ::System::Single ForceAccel; // 0x8
    ::System::Single ForceDecel; // 0xC
    ::System::Single MaxForce; // 0x10
    ::System::Single MinForce; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EngineData) == 0x18, "EngineData size mismatch");
static_assert(offsetof(EngineData, Power) == 0x0, "EngineData.Power offset mismatch");
static_assert(offsetof(EngineData, Force) == 0x4, "EngineData.Force offset mismatch");
static_assert(offsetof(EngineData, ForceAccel) == 0x8, "EngineData.ForceAccel offset mismatch");
static_assert(offsetof(EngineData, ForceDecel) == 0xC, "EngineData.ForceDecel offset mismatch");
static_assert(offsetof(EngineData, MaxForce) == 0x10, "EngineData.MaxForce offset mismatch");
static_assert(offsetof(EngineData, MinForce) == 0x14, "EngineData.MinForce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
