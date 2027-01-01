#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_MOVEVIRTUALCAMERAONDOLLYPATHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC15B0)

namespace RPGTools::Timeline {
namespace offsets {
struct MoveVirtualCameraOnDollyPathConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49700u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_StartPoint = 0x20u;
    static constexpr ::std::size_t kField_EndPoint = 0x24u;
    static constexpr ::std::size_t kField_UseCustomCurve = 0x28u;
    static constexpr ::std::size_t kField_CurveName = 0x30u;
    static constexpr ::std::size_t kField_CustomCurve = 0x38u;
    static constexpr ::std::size_t kField_ControlFov = 0x40u;
    static constexpr ::std::size_t kField_StartFov = 0x44u;
    static constexpr ::std::size_t kField_EndFov = 0x48u;
    static constexpr ::std::size_t kField_FovLerpCurve = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC15B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveVirtualCameraOnDollyPathConfig_TypeDefinitionIndex = 49700u;
#pragma pack(push, 1)
class MoveVirtualCameraOnDollyPathConfig : public ::Il2CppObject {
public:
    ::System::String* AreaName; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::Single StartPoint; // 0x20
    ::System::Single EndPoint; // 0x24
    ::System::Boolean UseCustomCurve; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* CurveName; // 0x30
    ::UnityEngine::AnimationCurve* CustomCurve; // 0x38
    ::System::Boolean ControlFov; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single StartFov; // 0x44
    ::System::Single EndFov; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::AnimationCurve* FovLerpCurve; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MOVEVIRTUALCAMERAONDOLLYPATHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MOVEVIRTUALCAMERAONDOLLYPATHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveVirtualCameraOnDollyPathConfig) == 0x58, "MoveVirtualCameraOnDollyPathConfig size mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, AreaName) == 0x10, "MoveVirtualCameraOnDollyPathConfig.AreaName offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, AnchorName) == 0x18, "MoveVirtualCameraOnDollyPathConfig.AnchorName offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, StartPoint) == 0x20, "MoveVirtualCameraOnDollyPathConfig.StartPoint offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, EndPoint) == 0x24, "MoveVirtualCameraOnDollyPathConfig.EndPoint offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, UseCustomCurve) == 0x28, "MoveVirtualCameraOnDollyPathConfig.UseCustomCurve offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, CurveName) == 0x30, "MoveVirtualCameraOnDollyPathConfig.CurveName offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, CustomCurve) == 0x38, "MoveVirtualCameraOnDollyPathConfig.CustomCurve offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, ControlFov) == 0x40, "MoveVirtualCameraOnDollyPathConfig.ControlFov offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, StartFov) == 0x44, "MoveVirtualCameraOnDollyPathConfig.StartFov offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, EndFov) == 0x48, "MoveVirtualCameraOnDollyPathConfig.EndFov offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPathConfig, FovLerpCurve) == 0x50, "MoveVirtualCameraOnDollyPathConfig.FovLerpCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
