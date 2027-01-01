#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/ResponsiveEnable__Modes.h"

namespace SRF::UI {
namespace offsets {
struct ResponsiveEnable__Entry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37072u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Components = 0x0u;
    static constexpr ::std::size_t kField_GameObjects = 0x8u;
    static constexpr ::std::size_t kField_Mode = 0x10u;
    static constexpr ::std::size_t kField_ThresholdHeight = 0x14u;
    static constexpr ::std::size_t kField_ThresholdWidth = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResponsiveEnable__Entry_TypeDefinitionIndex = 37072u;
#pragma pack(push, 1)
struct ResponsiveEnable__Entry {
    ::Il2CppArray<::UnityEngine::Behaviour*>* Components; // 0x0
    ::Il2CppArray<::UnityEngine::GameObject*>* GameObjects; // 0x8
    ::SRF::UI::ResponsiveEnable__Modes Mode; // 0x10
    ::System::Single ThresholdHeight; // 0x14
    ::System::Single ThresholdWidth; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResponsiveEnable__Entry) == 0x20, "ResponsiveEnable__Entry size mismatch");
static_assert(offsetof(ResponsiveEnable__Entry, Components) == 0x0, "ResponsiveEnable__Entry.Components offset mismatch");
static_assert(offsetof(ResponsiveEnable__Entry, GameObjects) == 0x8, "ResponsiveEnable__Entry.GameObjects offset mismatch");
static_assert(offsetof(ResponsiveEnable__Entry, Mode) == 0x10, "ResponsiveEnable__Entry.Mode offset mismatch");
static_assert(offsetof(ResponsiveEnable__Entry, ThresholdHeight) == 0x14, "ResponsiveEnable__Entry.ThresholdHeight offset mismatch");
static_assert(offsetof(ResponsiveEnable__Entry, ThresholdWidth) == 0x18, "ResponsiveEnable__Entry.ThresholdWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
