#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/TouchType.h"

#define HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E76930)
#define HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_GETGESTURE_OFFSET UNITYSDK_OFFSET(0x17E767D0)
#define HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_COPYGESTURE_OFFSET UNITYSDK_OFFSET(0x17E76890)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct BaseFinger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41917u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pickedObject = 0x10u;
    static constexpr ::std::size_t kField_pickedCamera = 0x18u;
    static constexpr ::std::size_t kField_pickedUIElement = 0x20u;
    static constexpr ::std::size_t kField_pressure = 0x28u;
    static constexpr ::std::size_t kField_touchType = 0x2Cu;
    static constexpr ::std::size_t kField_deltaInch = 0x30u;
    static constexpr ::std::size_t kField_altitudeAngle = 0x38u;
    static constexpr ::std::size_t kField_radiusVariance = 0x3Cu;
    static constexpr ::std::size_t kField_isOverGui = 0x40u;
    static constexpr ::std::size_t kField_isGuiCamera = 0x41u;
    static constexpr ::std::size_t kField_fingerIndex = 0x44u;
    static constexpr ::std::size_t kField_position = 0x48u;
    static constexpr ::std::size_t kField_azimuthAngle = 0x50u;
    static constexpr ::std::size_t kField_radius = 0x54u;
    static constexpr ::std::size_t kField_deltaPosition = 0x58u;
    static constexpr ::std::size_t kField_startPosition = 0x60u;
    static constexpr ::std::size_t kField_touchCount = 0x68u;
    static constexpr ::std::size_t kField_actionTime = 0x6Cu;
    static constexpr ::std::size_t kField_maximumPossiblePressure = 0x70u;
    static constexpr ::std::size_t kField_deltaTime = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E76930u;
    static constexpr ::std::uintptr_t kRva_GetGesture = 0x17E767D0u;
    static constexpr ::std::uintptr_t kRva_CopyGesture = 0x17E76890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseFinger_TypeDefinitionIndex = 41917u;
#pragma pack(push, 1)
class BaseFinger : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* pickedObject; // 0x10
    ::UnityEngine::Camera* pickedCamera; // 0x18
    ::UnityEngine::GameObject* pickedUIElement; // 0x20
    ::System::Single pressure; // 0x28
    ::UnityEngine::TouchType touchType; // 0x2C
    ::UnityEngine::Vector2 deltaInch; // 0x30
    ::System::Single altitudeAngle; // 0x38
    ::System::Single radiusVariance; // 0x3C
    ::System::Boolean isOverGui; // 0x40
    ::System::Boolean isGuiCamera; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Int32 fingerIndex; // 0x44
    ::UnityEngine::Vector2 position; // 0x48
    ::System::Single azimuthAngle; // 0x50
    ::System::Single radius; // 0x54
    ::UnityEngine::Vector2 deltaPosition; // 0x58
    ::UnityEngine::Vector2 startPosition; // 0x60
    ::System::Int32 touchCount; // 0x68
    ::System::Single actionTime; // 0x6C
    ::System::Single maximumPossiblePressure; // 0x70
    ::System::Single deltaTime; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E76930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGesture = ::HedgehogTeam::EasyTouch::Gesture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGesture { static constexpr ::std::uintptr_t rva = 0x17E767D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGesture"; using Fn = Fn_GetGesture; };
    ::HedgehogTeam::EasyTouch::Gesture* GetGesture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_GETGESTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::Gesture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_GETGESTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyGesture = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_CopyGesture { static constexpr ::std::uintptr_t rva = 0x17E76890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyGesture"; using Fn = Fn_CopyGesture; };
    ::System::Void CopyGesture(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_COPYGESTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_BASEFINGER_COPYGESTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseFinger) == 0x78, "BaseFinger size mismatch");
static_assert(offsetof(BaseFinger, pickedObject) == 0x10, "BaseFinger.pickedObject offset mismatch");
static_assert(offsetof(BaseFinger, pickedCamera) == 0x18, "BaseFinger.pickedCamera offset mismatch");
static_assert(offsetof(BaseFinger, pickedUIElement) == 0x20, "BaseFinger.pickedUIElement offset mismatch");
static_assert(offsetof(BaseFinger, pressure) == 0x28, "BaseFinger.pressure offset mismatch");
static_assert(offsetof(BaseFinger, touchType) == 0x2C, "BaseFinger.touchType offset mismatch");
static_assert(offsetof(BaseFinger, deltaInch) == 0x30, "BaseFinger.deltaInch offset mismatch");
static_assert(offsetof(BaseFinger, altitudeAngle) == 0x38, "BaseFinger.altitudeAngle offset mismatch");
static_assert(offsetof(BaseFinger, radiusVariance) == 0x3C, "BaseFinger.radiusVariance offset mismatch");
static_assert(offsetof(BaseFinger, isOverGui) == 0x40, "BaseFinger.isOverGui offset mismatch");
static_assert(offsetof(BaseFinger, isGuiCamera) == 0x41, "BaseFinger.isGuiCamera offset mismatch");
static_assert(offsetof(BaseFinger, fingerIndex) == 0x44, "BaseFinger.fingerIndex offset mismatch");
static_assert(offsetof(BaseFinger, position) == 0x48, "BaseFinger.position offset mismatch");
static_assert(offsetof(BaseFinger, azimuthAngle) == 0x50, "BaseFinger.azimuthAngle offset mismatch");
static_assert(offsetof(BaseFinger, radius) == 0x54, "BaseFinger.radius offset mismatch");
static_assert(offsetof(BaseFinger, deltaPosition) == 0x58, "BaseFinger.deltaPosition offset mismatch");
static_assert(offsetof(BaseFinger, startPosition) == 0x60, "BaseFinger.startPosition offset mismatch");
static_assert(offsetof(BaseFinger, touchCount) == 0x68, "BaseFinger.touchCount offset mismatch");
static_assert(offsetof(BaseFinger, actionTime) == 0x6C, "BaseFinger.actionTime offset mismatch");
static_assert(offsetof(BaseFinger, maximumPossiblePressure) == 0x70, "BaseFinger.maximumPossiblePressure offset mismatch");
static_assert(offsetof(BaseFinger, deltaTime) == 0x74, "BaseFinger.deltaTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
