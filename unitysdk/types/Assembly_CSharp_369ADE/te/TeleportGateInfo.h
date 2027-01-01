#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGateInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83572u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x0u;
    static constexpr ::std::size_t kField_PropID = 0x4u;
    static constexpr ::std::size_t kField_SwitchGroupID = 0x8u;
    static constexpr ::std::size_t kField_SwitchPropID = 0xCu;
    static constexpr ::std::size_t kField_ForbidAimRotation = 0x10u;
    static constexpr ::std::size_t kField_TeleportTextOverride = 0x18u;
    static constexpr ::std::size_t kField_RotateTextOverride = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportGateInfo_TypeDefinitionIndex = 83572u;
#pragma pack(push, 1)
struct TeleportGateInfo {
    ::System::UInt32 GroupID; // 0x0
    ::System::UInt32 PropID; // 0x4
    ::System::UInt32 SwitchGroupID; // 0x8
    ::System::UInt32 SwitchPropID; // 0xC
    ::System::Boolean ForbidAimRotation; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* TeleportTextOverride; // 0x18
    ::System::String* RotateTextOverride; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportGateInfo) == 0x28, "TeleportGateInfo size mismatch");
static_assert(offsetof(TeleportGateInfo, GroupID) == 0x0, "TeleportGateInfo.GroupID offset mismatch");
static_assert(offsetof(TeleportGateInfo, PropID) == 0x4, "TeleportGateInfo.PropID offset mismatch");
static_assert(offsetof(TeleportGateInfo, SwitchGroupID) == 0x8, "TeleportGateInfo.SwitchGroupID offset mismatch");
static_assert(offsetof(TeleportGateInfo, SwitchPropID) == 0xC, "TeleportGateInfo.SwitchPropID offset mismatch");
static_assert(offsetof(TeleportGateInfo, ForbidAimRotation) == 0x10, "TeleportGateInfo.ForbidAimRotation offset mismatch");
static_assert(offsetof(TeleportGateInfo, TeleportTextOverride) == 0x18, "TeleportGateInfo.TeleportTextOverride offset mismatch");
static_assert(offsetof(TeleportGateInfo, RotateTextOverride) == 0x20, "TeleportGateInfo.RotateTextOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
