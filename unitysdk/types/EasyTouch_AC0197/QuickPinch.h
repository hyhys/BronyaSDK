#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickPinch__ActionPinchDirection.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickPinch__ActionTiggering.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17E92AB0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E92B40)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E92EE0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E93290)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_UNSUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0x17E92EF0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCH_OFFSET UNITYSDK_OFFSET(0x17E932A0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCHIN_OFFSET UNITYSDK_OFFSET(0x17E93510)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCHOUT_OFFSET UNITYSDK_OFFSET(0x17E93530)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PICHEND_OFFSET UNITYSDK_OFFSET(0x17E93550)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_DOACTION_OFFSET UNITYSDK_OFFSET(0x17E932C0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickPinch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41898u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onPinchAction = 0x70u;
    static constexpr ::std::size_t kField_isGestureOnMe = 0x78u;
    static constexpr ::std::size_t kField_actionTriggering = 0x7Cu;
    static constexpr ::std::size_t kField_pinchDirection = 0x80u;
    static constexpr ::std::size_t kField_axisActionValue = 0x84u;
    static constexpr ::std::size_t kField_enableSimpleAction = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E92AB0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E92B40u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E92EE0u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E93290u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeEvent = 0x17E92EF0u;
    static constexpr ::std::uintptr_t kRva_On_Pinch = 0x17E932A0u;
    static constexpr ::std::uintptr_t kRva_On_PinchIn = 0x17E93510u;
    static constexpr ::std::uintptr_t kRva_On_PinchOut = 0x17E93530u;
    static constexpr ::std::uintptr_t kRva_On_PichEnd = 0x17E93550u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0x17E932C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickPinch_TypeDefinitionIndex = 41898u;
#pragma pack(push, 1)
class QuickPinch : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnPinchAction = ::HedgehogTeam::EasyTouch::QuickPinch__OnPinchAction;
    using ActionTiggering = ::HedgehogTeam::EasyTouch::QuickPinch__ActionTiggering;
    using ActionPinchDirection = ::HedgehogTeam::EasyTouch::QuickPinch__ActionPinchDirection;
    ::HedgehogTeam::EasyTouch::QuickPinch__OnPinchAction* onPinchAction; // 0x70
    ::System::Boolean isGestureOnMe; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::HedgehogTeam::EasyTouch::QuickPinch__ActionTiggering actionTriggering; // 0x7C
    ::HedgehogTeam::EasyTouch::QuickPinch__ActionPinchDirection pinchDirection; // 0x80
    ::System::Single axisActionValue; // 0x84
    ::System::Boolean enableSimpleAction; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E92AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E92B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E92EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E93290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeEvent { static constexpr ::std::uintptr_t rva = 0x17E92EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeEvent"; using Fn = Fn_UnsubscribeEvent; };
    ::System::Void UnsubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_UNSUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_UNSUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_On_Pinch = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_Pinch { static constexpr ::std::uintptr_t rva = 0x17E932A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_Pinch"; using Fn = Fn_On_Pinch; };
    ::System::Void On_Pinch(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_PinchIn = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_PinchIn { static constexpr ::std::uintptr_t rva = 0x17E93510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_PinchIn"; using Fn = Fn_On_PinchIn; };
    ::System::Void On_PinchIn(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCHIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_PinchOut = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_PinchOut { static constexpr ::std::uintptr_t rva = 0x17E93530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_PinchOut"; using Fn = Fn_On_PinchOut; };
    ::System::Void On_PinchOut(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PINCHOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_PichEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_PichEnd { static constexpr ::std::uintptr_t rva = 0x17E93550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_PichEnd"; using Fn = Fn_On_PichEnd; };
    ::System::Void On_PichEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PICHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_ON_PICHEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0x17E932C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKPINCH_DOACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickPinch) == 0x90, "QuickPinch size mismatch");
static_assert(offsetof(QuickPinch, onPinchAction) == 0x70, "QuickPinch.onPinchAction offset mismatch");
static_assert(offsetof(QuickPinch, isGestureOnMe) == 0x78, "QuickPinch.isGestureOnMe offset mismatch");
static_assert(offsetof(QuickPinch, actionTriggering) == 0x7C, "QuickPinch.actionTriggering offset mismatch");
static_assert(offsetof(QuickPinch, pinchDirection) == 0x80, "QuickPinch.pinchDirection offset mismatch");
static_assert(offsetof(QuickPinch, axisActionValue) == 0x84, "QuickPinch.axisActionValue offset mismatch");
static_assert(offsetof(QuickPinch, enableSimpleAction) == 0x88, "QuickPinch.enableSimpleAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
