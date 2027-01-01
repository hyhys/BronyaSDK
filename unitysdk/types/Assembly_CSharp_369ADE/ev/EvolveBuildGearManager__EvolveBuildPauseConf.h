#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__EvolveBuildPauseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PausePanelPath = 0x0u;
    static constexpr ::std::size_t kField_PauseBinderPath = 0x8u;
    static constexpr ::std::size_t kField_PausePrefabIndex = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearManager__EvolveBuildPauseConfig_TypeDefinitionIndex = 58412u;
#pragma pack(push, 1)
struct EvolveBuildGearManager__EvolveBuildPauseConfig {
    ::System::String* PausePanelPath; // 0x0
    ::System::String* PauseBinderPath; // 0x8
    ::System::UInt32 PausePrefabIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearManager__EvolveBuildPauseConfig) == 0x18, "EvolveBuildGearManager__EvolveBuildPauseConfig size mismatch");
static_assert(offsetof(EvolveBuildGearManager__EvolveBuildPauseConfig, PausePanelPath) == 0x0, "EvolveBuildGearManager__EvolveBuildPauseConfig.PausePanelPath offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__EvolveBuildPauseConfig, PauseBinderPath) == 0x8, "EvolveBuildGearManager__EvolveBuildPauseConfig.PauseBinderPath offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__EvolveBuildPauseConfig, PausePrefabIndex) == 0x10, "EvolveBuildGearManager__EvolveBuildPauseConfig.PausePrefabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
