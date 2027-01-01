#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__GestureType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E79FD0)
#define HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CLEARPICKEDOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x17E81270)
#define HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CLEARPICKEDUIDATA_OFFSET UNITYSDK_OFFSET(0x17E81550)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct TwoFingerGesture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41976u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pickedCamera = 0x10u;
    static constexpr ::std::size_t kField_oldPickedObject = 0x18u;
    static constexpr ::std::size_t kField_pickedUIElement = 0x20u;
    static constexpr ::std::size_t kField_pickedObject = 0x28u;
    static constexpr ::std::size_t kField_lastTwistAngle = 0x30u;
    static constexpr ::std::size_t kField_finger0 = 0x34u;
    static constexpr ::std::size_t kField_tapCurentTime = 0x38u;
    static constexpr ::std::size_t kField_lastPinch = 0x3Cu;
    static constexpr ::std::size_t kField_fingerDistance = 0x40u;
    static constexpr ::std::size_t kField_currentGesture = 0x44u;
    static constexpr ::std::size_t kField_timeSinceStartAction = 0x48u;
    static constexpr ::std::size_t kField_oldGesture = 0x4Cu;
    static constexpr ::std::size_t kField_startTimeAction = 0x50u;
    static constexpr ::std::size_t kField_oldStartPosition = 0x54u;
    static constexpr ::std::size_t kField_oldFingerDistance = 0x5Cu;
    static constexpr ::std::size_t kField_position = 0x60u;
    static constexpr ::std::size_t kField_startDistance = 0x68u;
    static constexpr ::std::size_t kField_isOverGui = 0x6Cu;
    static constexpr ::std::size_t kField_dragStart = 0x6Du;
    static constexpr ::std::size_t kField_lockTwist = 0x6Eu;
    static constexpr ::std::size_t kField_finger1 = 0x70u;
    static constexpr ::std::size_t kField_deltaPosition = 0x74u;
    static constexpr ::std::size_t kField_isGuiCamera = 0x7Cu;
    static constexpr ::std::size_t kField_inSingleDoubleTaps = 0x7Du;
    static constexpr ::std::size_t kField_swipeStart = 0x7Eu;
    static constexpr ::std::size_t kField_lockPinch = 0x7Fu;
    static constexpr ::std::size_t kField_startPosition = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E79FD0u;
    static constexpr ::std::uintptr_t kRva_ClearPickedObjectData = 0x17E81270u;
    static constexpr ::std::uintptr_t kRva_ClearPickedUIData = 0x17E81550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TwoFingerGesture_TypeDefinitionIndex = 41976u;
#pragma pack(push, 1)
class TwoFingerGesture : public ::Il2CppObject {
public:
    ::UnityEngine::Camera* pickedCamera; // 0x10
    ::UnityEngine::GameObject* oldPickedObject; // 0x18
    ::UnityEngine::GameObject* pickedUIElement; // 0x20
    ::UnityEngine::GameObject* pickedObject; // 0x28
    ::System::Single lastTwistAngle; // 0x30
    ::System::Int32 finger0; // 0x34
    ::System::Single tapCurentTime; // 0x38
    ::System::Single lastPinch; // 0x3C
    ::System::Single fingerDistance; // 0x40
    ::HedgehogTeam::EasyTouch::EasyTouch__GestureType currentGesture; // 0x44
    ::System::Single timeSinceStartAction; // 0x48
    ::HedgehogTeam::EasyTouch::EasyTouch__GestureType oldGesture; // 0x4C
    ::System::Single startTimeAction; // 0x50
    ::UnityEngine::Vector2 oldStartPosition; // 0x54
    ::System::Single oldFingerDistance; // 0x5C
    ::UnityEngine::Vector2 position; // 0x60
    ::System::Single startDistance; // 0x68
    ::System::Boolean isOverGui; // 0x6C
    ::System::Boolean dragStart; // 0x6D
    ::System::Boolean lockTwist; // 0x6E
    ::std::uint8_t _pad_0x6F[0x1];
    ::System::Int32 finger1; // 0x70
    ::UnityEngine::Vector2 deltaPosition; // 0x74
    ::System::Boolean isGuiCamera; // 0x7C
    ::System::Boolean inSingleDoubleTaps; // 0x7D
    ::System::Boolean swipeStart; // 0x7E
    ::System::Boolean lockPinch; // 0x7F
    ::UnityEngine::Vector2 startPosition; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E79FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPickedObjectData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPickedObjectData { static constexpr ::std::uintptr_t rva = 0x17E81270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPickedObjectData"; using Fn = Fn_ClearPickedObjectData; };
    ::System::Void ClearPickedObjectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CLEARPICKEDOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CLEARPICKEDOBJECTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPickedUIData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPickedUIData { static constexpr ::std::uintptr_t rva = 0x17E81550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPickedUIData"; using Fn = Fn_ClearPickedUIData; };
    ::System::Void ClearPickedUIData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CLEARPICKEDUIDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_TWOFINGERGESTURE_CLEARPICKEDUIDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TwoFingerGesture) == 0x88, "TwoFingerGesture size mismatch");
static_assert(offsetof(TwoFingerGesture, pickedCamera) == 0x10, "TwoFingerGesture.pickedCamera offset mismatch");
static_assert(offsetof(TwoFingerGesture, oldPickedObject) == 0x18, "TwoFingerGesture.oldPickedObject offset mismatch");
static_assert(offsetof(TwoFingerGesture, pickedUIElement) == 0x20, "TwoFingerGesture.pickedUIElement offset mismatch");
static_assert(offsetof(TwoFingerGesture, pickedObject) == 0x28, "TwoFingerGesture.pickedObject offset mismatch");
static_assert(offsetof(TwoFingerGesture, lastTwistAngle) == 0x30, "TwoFingerGesture.lastTwistAngle offset mismatch");
static_assert(offsetof(TwoFingerGesture, finger0) == 0x34, "TwoFingerGesture.finger0 offset mismatch");
static_assert(offsetof(TwoFingerGesture, tapCurentTime) == 0x38, "TwoFingerGesture.tapCurentTime offset mismatch");
static_assert(offsetof(TwoFingerGesture, lastPinch) == 0x3C, "TwoFingerGesture.lastPinch offset mismatch");
static_assert(offsetof(TwoFingerGesture, fingerDistance) == 0x40, "TwoFingerGesture.fingerDistance offset mismatch");
static_assert(offsetof(TwoFingerGesture, currentGesture) == 0x44, "TwoFingerGesture.currentGesture offset mismatch");
static_assert(offsetof(TwoFingerGesture, timeSinceStartAction) == 0x48, "TwoFingerGesture.timeSinceStartAction offset mismatch");
static_assert(offsetof(TwoFingerGesture, oldGesture) == 0x4C, "TwoFingerGesture.oldGesture offset mismatch");
static_assert(offsetof(TwoFingerGesture, startTimeAction) == 0x50, "TwoFingerGesture.startTimeAction offset mismatch");
static_assert(offsetof(TwoFingerGesture, oldStartPosition) == 0x54, "TwoFingerGesture.oldStartPosition offset mismatch");
static_assert(offsetof(TwoFingerGesture, oldFingerDistance) == 0x5C, "TwoFingerGesture.oldFingerDistance offset mismatch");
static_assert(offsetof(TwoFingerGesture, position) == 0x60, "TwoFingerGesture.position offset mismatch");
static_assert(offsetof(TwoFingerGesture, startDistance) == 0x68, "TwoFingerGesture.startDistance offset mismatch");
static_assert(offsetof(TwoFingerGesture, isOverGui) == 0x6C, "TwoFingerGesture.isOverGui offset mismatch");
static_assert(offsetof(TwoFingerGesture, dragStart) == 0x6D, "TwoFingerGesture.dragStart offset mismatch");
static_assert(offsetof(TwoFingerGesture, lockTwist) == 0x6E, "TwoFingerGesture.lockTwist offset mismatch");
static_assert(offsetof(TwoFingerGesture, finger1) == 0x70, "TwoFingerGesture.finger1 offset mismatch");
static_assert(offsetof(TwoFingerGesture, deltaPosition) == 0x74, "TwoFingerGesture.deltaPosition offset mismatch");
static_assert(offsetof(TwoFingerGesture, isGuiCamera) == 0x7C, "TwoFingerGesture.isGuiCamera offset mismatch");
static_assert(offsetof(TwoFingerGesture, inSingleDoubleTaps) == 0x7D, "TwoFingerGesture.inSingleDoubleTaps offset mismatch");
static_assert(offsetof(TwoFingerGesture, swipeStart) == 0x7E, "TwoFingerGesture.swipeStart offset mismatch");
static_assert(offsetof(TwoFingerGesture, lockPinch) == 0x7F, "TwoFingerGesture.lockPinch offset mismatch");
static_assert(offsetof(TwoFingerGesture, startPosition) == 0x80, "TwoFingerGesture.startPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
