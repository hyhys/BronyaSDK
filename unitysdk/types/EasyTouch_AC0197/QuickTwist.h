#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickTwist__ActionRotationDirection.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickTwist__ActionTiggering.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E94D50)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E94DE0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E94FE0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E951F0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_UNSUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0x17E94FF0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ON_TWIST_OFFSET UNITYSDK_OFFSET(0x17E95200)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ON_TWISTEND_OFFSET UNITYSDK_OFFSET(0x17E95570)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ISRIGHTROTATION_OFFSET UNITYSDK_OFFSET(0x17E952A0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_DOACTION_OFFSET UNITYSDK_OFFSET(0x17E95340)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickTwist_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41913u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onTwistAction = 0x70u;
    static constexpr ::std::size_t kField_isGestureOnMe = 0x78u;
    static constexpr ::std::size_t kField_actionTriggering = 0x7Cu;
    static constexpr ::std::size_t kField_rotationDirection = 0x80u;
    static constexpr ::std::size_t kField_axisActionValue = 0x84u;
    static constexpr ::std::size_t kField_enableSimpleAction = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E94D50u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E94DE0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E94FE0u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E951F0u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeEvent = 0x17E94FF0u;
    static constexpr ::std::uintptr_t kRva_On_Twist = 0x17E95200u;
    static constexpr ::std::uintptr_t kRva_On_TwistEnd = 0x17E95570u;
    static constexpr ::std::uintptr_t kRva_IsRightRotation = 0x17E952A0u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0x17E95340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickTwist_TypeDefinitionIndex = 41913u;
#pragma pack(push, 1)
class QuickTwist : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnTwistAction = ::HedgehogTeam::EasyTouch::QuickTwist__OnTwistAction;
    using ActionTiggering = ::HedgehogTeam::EasyTouch::QuickTwist__ActionTiggering;
    using ActionRotationDirection = ::HedgehogTeam::EasyTouch::QuickTwist__ActionRotationDirection;
    ::HedgehogTeam::EasyTouch::QuickTwist__OnTwistAction* onTwistAction; // 0x70
    ::System::Boolean isGestureOnMe; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::HedgehogTeam::EasyTouch::QuickTwist__ActionTiggering actionTriggering; // 0x7C
    ::HedgehogTeam::EasyTouch::QuickTwist__ActionRotationDirection rotationDirection; // 0x80
    ::System::Single axisActionValue; // 0x84
    ::System::Boolean enableSimpleAction; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E94D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E94DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E94FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E951F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeEvent { static constexpr ::std::uintptr_t rva = 0x17E94FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeEvent"; using Fn = Fn_UnsubscribeEvent; };
    ::System::Void UnsubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_UNSUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_UNSUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_On_Twist = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_Twist { static constexpr ::std::uintptr_t rva = 0x17E95200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_Twist"; using Fn = Fn_On_Twist; };
    ::System::Void On_Twist(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ON_TWIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ON_TWIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_TwistEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_TwistEnd { static constexpr ::std::uintptr_t rva = 0x17E95570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_TwistEnd"; using Fn = Fn_On_TwistEnd; };
    ::System::Void On_TwistEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ON_TWISTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ON_TWISTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRightRotation = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_IsRightRotation { static constexpr ::std::uintptr_t rva = 0x17E952A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRightRotation"; using Fn = Fn_IsRightRotation; };
    ::System::Boolean IsRightRotation(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ISRIGHTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_ISRIGHTROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0x17E95340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTWIST_DOACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickTwist) == 0x90, "QuickTwist size mismatch");
static_assert(offsetof(QuickTwist, onTwistAction) == 0x70, "QuickTwist.onTwistAction offset mismatch");
static_assert(offsetof(QuickTwist, isGestureOnMe) == 0x78, "QuickTwist.isGestureOnMe offset mismatch");
static_assert(offsetof(QuickTwist, actionTriggering) == 0x7C, "QuickTwist.actionTriggering offset mismatch");
static_assert(offsetof(QuickTwist, rotationDirection) == 0x80, "QuickTwist.rotationDirection offset mismatch");
static_assert(offsetof(QuickTwist, axisActionValue) == 0x84, "QuickTwist.axisActionValue offset mismatch");
static_assert(offsetof(QuickTwist, enableSimpleAction) == 0x88, "QuickTwist.enableSimpleAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
