#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGateLinkCurveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83573u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartIndex = 0x0u;
    static constexpr ::std::size_t kField_EndIndex = 0x4u;
    static constexpr ::std::size_t kField_CurveObject = 0x8u;
    static constexpr ::std::size_t kField_EnableRaycastDetect = 0x10u;
    static constexpr ::std::size_t kField_CurveEffectPath = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportGateLinkCurveInfo_TypeDefinitionIndex = 83573u;
#pragma pack(push, 1)
struct TeleportGateLinkCurveInfo {
    ::System::Int32 StartIndex; // 0x0
    ::System::Int32 EndIndex; // 0x4
    ::UnityEngine::GameObject* CurveObject; // 0x8
    ::System::Boolean EnableRaycastDetect; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* CurveEffectPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportGateLinkCurveInfo) == 0x20, "TeleportGateLinkCurveInfo size mismatch");
static_assert(offsetof(TeleportGateLinkCurveInfo, StartIndex) == 0x0, "TeleportGateLinkCurveInfo.StartIndex offset mismatch");
static_assert(offsetof(TeleportGateLinkCurveInfo, EndIndex) == 0x4, "TeleportGateLinkCurveInfo.EndIndex offset mismatch");
static_assert(offsetof(TeleportGateLinkCurveInfo, CurveObject) == 0x8, "TeleportGateLinkCurveInfo.CurveObject offset mismatch");
static_assert(offsetof(TeleportGateLinkCurveInfo, EnableRaycastDetect) == 0x10, "TeleportGateLinkCurveInfo.EnableRaycastDetect offset mismatch");
static_assert(offsetof(TeleportGateLinkCurveInfo, CurveEffectPath) == 0x18, "TeleportGateLinkCurveInfo.CurveEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
