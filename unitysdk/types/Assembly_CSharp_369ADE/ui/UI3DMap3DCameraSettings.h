#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UI3DMAP3DCAMERASETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CBDD0)

namespace RPG::Client {
namespace offsets {
struct UI3DMap3DCameraSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76345u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultZoom = 0x18u;
    static constexpr ::std::size_t kField_ZoomRatioMin = 0x1Cu;
    static constexpr ::std::size_t kField_ZoomRatioMax = 0x20u;
    static constexpr ::std::size_t kField_ZoomSpeed = 0x24u;
    static constexpr ::std::size_t kField_ZoomOuterRatio = 0x28u;
    static constexpr ::std::size_t kField_ZoomRecoverTime = 0x2Cu;
    static constexpr ::std::size_t kField_ZoomOuterStopVelocity = 0x30u;
    static constexpr ::std::size_t kField_GamepadZoomScale = 0x34u;
    static constexpr ::std::size_t kField_GamepadTranslationScale = 0x38u;
    static constexpr ::std::size_t kField_VirtualJoyTranslationScale = 0x3Cu;
    static constexpr ::std::size_t kField_PlayerInitRangeX = 0x40u;
    static constexpr ::std::size_t kField_PlayerInitRangeY = 0x48u;
    static constexpr ::std::size_t kField_TranslationSpeed = 0x50u;
    static constexpr ::std::size_t kField_TranslationDamping = 0x54u;
    static constexpr ::std::size_t kField_TranslationDampingOuter = 0x58u;
    static constexpr ::std::size_t kField_TranslationStopOuter = 0x5Cu;
    static constexpr ::std::size_t kField_SafeRangeX = 0x60u;
    static constexpr ::std::size_t kField_SafeRangeY = 0x68u;
    static constexpr ::std::size_t kField_CenteringLerpTime = 0x70u;
    static constexpr ::std::size_t kField_InnerBoundRatio = 0x74u;
    static constexpr ::std::size_t kField_OuterBoundRatio = 0x78u;
    static constexpr ::std::size_t kField_RecoverToBoundTime = 0x7Cu;
    static constexpr ::std::size_t kField_CenteringWhenScreenBiggerThanCanvas = 0x80u;
    static constexpr ::std::size_t kField_ResetDuration = 0x84u;
    static constexpr ::std::size_t kField_CenteringCurve = 0x88u;
    static constexpr ::std::size_t kField_ResetCurve = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CBDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DMap3DCameraSettings_TypeDefinitionIndex = 76345u;
#pragma pack(push, 1)
class UI3DMap3DCameraSettings : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single DefaultZoom; // 0x18
    ::System::Single ZoomRatioMin; // 0x1C
    ::System::Single ZoomRatioMax; // 0x20
    ::System::Single ZoomSpeed; // 0x24
    ::System::Single ZoomOuterRatio; // 0x28
    ::System::Single ZoomRecoverTime; // 0x2C
    ::System::Single ZoomOuterStopVelocity; // 0x30
    ::System::Single GamepadZoomScale; // 0x34
    ::System::Single GamepadTranslationScale; // 0x38
    ::System::Single VirtualJoyTranslationScale; // 0x3C
    ::UnityEngine::Vector2 PlayerInitRangeX; // 0x40
    ::UnityEngine::Vector2 PlayerInitRangeY; // 0x48
    ::System::Single TranslationSpeed; // 0x50
    ::System::Single TranslationDamping; // 0x54
    ::System::Single TranslationDampingOuter; // 0x58
    ::System::Single TranslationStopOuter; // 0x5C
    ::UnityEngine::Vector2 SafeRangeX; // 0x60
    ::UnityEngine::Vector2 SafeRangeY; // 0x68
    ::System::Single CenteringLerpTime; // 0x70
    ::System::Single InnerBoundRatio; // 0x74
    ::System::Single OuterBoundRatio; // 0x78
    ::System::Single RecoverToBoundTime; // 0x7C
    ::System::Boolean CenteringWhenScreenBiggerThanCanvas; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single ResetDuration; // 0x84
    ::UnityEngine::AnimationCurve* CenteringCurve; // 0x88
    ::UnityEngine::AnimationCurve* ResetCurve; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DMAP3DCAMERASETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DMAP3DCAMERASETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DMap3DCameraSettings) == 0x98, "UI3DMap3DCameraSettings size mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, DefaultZoom) == 0x18, "UI3DMap3DCameraSettings.DefaultZoom offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ZoomRatioMin) == 0x1C, "UI3DMap3DCameraSettings.ZoomRatioMin offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ZoomRatioMax) == 0x20, "UI3DMap3DCameraSettings.ZoomRatioMax offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ZoomSpeed) == 0x24, "UI3DMap3DCameraSettings.ZoomSpeed offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ZoomOuterRatio) == 0x28, "UI3DMap3DCameraSettings.ZoomOuterRatio offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ZoomRecoverTime) == 0x2C, "UI3DMap3DCameraSettings.ZoomRecoverTime offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ZoomOuterStopVelocity) == 0x30, "UI3DMap3DCameraSettings.ZoomOuterStopVelocity offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, GamepadZoomScale) == 0x34, "UI3DMap3DCameraSettings.GamepadZoomScale offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, GamepadTranslationScale) == 0x38, "UI3DMap3DCameraSettings.GamepadTranslationScale offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, VirtualJoyTranslationScale) == 0x3C, "UI3DMap3DCameraSettings.VirtualJoyTranslationScale offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, PlayerInitRangeX) == 0x40, "UI3DMap3DCameraSettings.PlayerInitRangeX offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, PlayerInitRangeY) == 0x48, "UI3DMap3DCameraSettings.PlayerInitRangeY offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, TranslationSpeed) == 0x50, "UI3DMap3DCameraSettings.TranslationSpeed offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, TranslationDamping) == 0x54, "UI3DMap3DCameraSettings.TranslationDamping offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, TranslationDampingOuter) == 0x58, "UI3DMap3DCameraSettings.TranslationDampingOuter offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, TranslationStopOuter) == 0x5C, "UI3DMap3DCameraSettings.TranslationStopOuter offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, SafeRangeX) == 0x60, "UI3DMap3DCameraSettings.SafeRangeX offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, SafeRangeY) == 0x68, "UI3DMap3DCameraSettings.SafeRangeY offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, CenteringLerpTime) == 0x70, "UI3DMap3DCameraSettings.CenteringLerpTime offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, InnerBoundRatio) == 0x74, "UI3DMap3DCameraSettings.InnerBoundRatio offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, OuterBoundRatio) == 0x78, "UI3DMap3DCameraSettings.OuterBoundRatio offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, RecoverToBoundTime) == 0x7C, "UI3DMap3DCameraSettings.RecoverToBoundTime offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, CenteringWhenScreenBiggerThanCanvas) == 0x80, "UI3DMap3DCameraSettings.CenteringWhenScreenBiggerThanCanvas offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ResetDuration) == 0x84, "UI3DMap3DCameraSettings.ResetDuration offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, CenteringCurve) == 0x88, "UI3DMap3DCameraSettings.CenteringCurve offset mismatch");
static_assert(offsetof(UI3DMap3DCameraSettings, ResetCurve) == 0x90, "UI3DMap3DCameraSettings.ResetCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
