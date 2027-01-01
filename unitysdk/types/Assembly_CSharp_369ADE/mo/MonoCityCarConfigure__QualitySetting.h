#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarConfigure__QualitySetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88454u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxCarCount = 0x0u;
    static constexpr ::std::size_t kField_CarGenerateSpeedRatio = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarConfigure__QualitySetting_TypeDefinitionIndex = 88454u;
#pragma pack(push, 1)
struct MonoCityCarConfigure__QualitySetting {
    ::System::UInt32 MaxCarCount; // 0x0
    ::System::Single CarGenerateSpeedRatio; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarConfigure__QualitySetting) == 0x8, "MonoCityCarConfigure__QualitySetting size mismatch");
static_assert(offsetof(MonoCityCarConfigure__QualitySetting, MaxCarCount) == 0x0, "MonoCityCarConfigure__QualitySetting.MaxCarCount offset mismatch");
static_assert(offsetof(MonoCityCarConfigure__QualitySetting, CarGenerateSpeedRatio) == 0x4, "MonoCityCarConfigure__QualitySetting.CarGenerateSpeedRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
