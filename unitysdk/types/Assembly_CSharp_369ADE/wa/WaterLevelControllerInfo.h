#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelControllerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83598u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaterLevelIndex = 0x0u;
    static constexpr ::std::size_t kField_WaterLevelControllerAnimState = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelControllerInfo_TypeDefinitionIndex = 83598u;
#pragma pack(push, 1)
struct WaterLevelControllerInfo {
    ::System::Int32 WaterLevelIndex; // 0x0
    ::System::Int32 WaterLevelControllerAnimState; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelControllerInfo) == 0x8, "WaterLevelControllerInfo size mismatch");
static_assert(offsetof(WaterLevelControllerInfo, WaterLevelIndex) == 0x0, "WaterLevelControllerInfo.WaterLevelIndex offset mismatch");
static_assert(offsetof(WaterLevelControllerInfo, WaterLevelControllerAnimState) == 0x4, "WaterLevelControllerInfo.WaterLevelControllerAnimState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
