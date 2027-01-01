#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UI3DFREELOOKCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7BEE80)

namespace RPG::Client {
namespace offsets {
struct UI3DFreeLookController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76342u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultZoom = 0x18u;
    static constexpr ::std::size_t kField_ZoomRatioMin = 0x1Cu;
    static constexpr ::std::size_t kField_ZoomRatioMax = 0x20u;
    static constexpr ::std::size_t kField_ZoomSpeed = 0x24u;
    static constexpr ::std::size_t kField_FreeLookCameraZoomCurve = 0x28u;
    static constexpr ::std::size_t kField_LerpDuration = 0x30u;
    static constexpr ::std::size_t kField_CameraLerpCurve = 0x38u;
    static constexpr ::std::size_t kField_OrbitsHeightCurve = 0x40u;
    static constexpr ::std::size_t kField_YAxisValueClampCurve = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7BEE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DFreeLookController_TypeDefinitionIndex = 76342u;
#pragma pack(push, 1)
class UI3DFreeLookController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single DefaultZoom; // 0x18
    ::System::Single ZoomRatioMin; // 0x1C
    ::System::Single ZoomRatioMax; // 0x20
    ::System::Single ZoomSpeed; // 0x24
    ::UnityEngine::AnimationCurve* FreeLookCameraZoomCurve; // 0x28
    ::System::Single LerpDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* CameraLerpCurve; // 0x38
    ::UnityEngine::AnimationCurve* OrbitsHeightCurve; // 0x40
    ::UnityEngine::AnimationCurve* YAxisValueClampCurve; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7BEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DFREELOOKCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DFREELOOKCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DFreeLookController) == 0x50, "UI3DFreeLookController size mismatch");
static_assert(offsetof(UI3DFreeLookController, DefaultZoom) == 0x18, "UI3DFreeLookController.DefaultZoom offset mismatch");
static_assert(offsetof(UI3DFreeLookController, ZoomRatioMin) == 0x1C, "UI3DFreeLookController.ZoomRatioMin offset mismatch");
static_assert(offsetof(UI3DFreeLookController, ZoomRatioMax) == 0x20, "UI3DFreeLookController.ZoomRatioMax offset mismatch");
static_assert(offsetof(UI3DFreeLookController, ZoomSpeed) == 0x24, "UI3DFreeLookController.ZoomSpeed offset mismatch");
static_assert(offsetof(UI3DFreeLookController, FreeLookCameraZoomCurve) == 0x28, "UI3DFreeLookController.FreeLookCameraZoomCurve offset mismatch");
static_assert(offsetof(UI3DFreeLookController, LerpDuration) == 0x30, "UI3DFreeLookController.LerpDuration offset mismatch");
static_assert(offsetof(UI3DFreeLookController, CameraLerpCurve) == 0x38, "UI3DFreeLookController.CameraLerpCurve offset mismatch");
static_assert(offsetof(UI3DFreeLookController, OrbitsHeightCurve) == 0x40, "UI3DFreeLookController.OrbitsHeightCurve offset mismatch");
static_assert(offsetof(UI3DFreeLookController, YAxisValueClampCurve) == 0x48, "UI3DFreeLookController.YAxisValueClampCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
