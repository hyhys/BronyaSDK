#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83595u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartCoord = 0x0u;
    static constexpr ::std::size_t kField_EndCoord = 0x8u;
    static constexpr ::std::size_t kField_WaterObject = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelAreaInfo_TypeDefinitionIndex = 83595u;
#pragma pack(push, 1)
struct WaterLevelAreaInfo {
    ::RPG::Client::Prop::BoxmanCoord StartCoord; // 0x0
    ::RPG::Client::Prop::BoxmanCoord EndCoord; // 0x8
    ::UnityEngine::GameObject* WaterObject; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelAreaInfo) == 0x18, "WaterLevelAreaInfo size mismatch");
static_assert(offsetof(WaterLevelAreaInfo, StartCoord) == 0x0, "WaterLevelAreaInfo.StartCoord offset mismatch");
static_assert(offsetof(WaterLevelAreaInfo, EndCoord) == 0x8, "WaterLevelAreaInfo.EndCoord offset mismatch");
static_assert(offsetof(WaterLevelAreaInfo, WaterObject) == 0x10, "WaterLevelAreaInfo.WaterObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
