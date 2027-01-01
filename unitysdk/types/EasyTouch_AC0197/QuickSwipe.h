#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickSwipe__ActionTriggering.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickSwipe__SwipeDirection.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E93570)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E93610)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E939B0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E93D60)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_UNSUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0x17E939C0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_SWIPE_OFFSET UNITYSDK_OFFSET(0x17E93D70)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_SWIPEEND_OFFSET UNITYSDK_OFFSET(0x17E94130)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_DRAGEND_OFFSET UNITYSDK_OFFSET(0x17E94220)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_DRAG_OFFSET UNITYSDK_OFFSET(0x17E942A0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ISRIGHTDIRECTION_OFFSET UNITYSDK_OFFSET(0x17E93EC0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_DOACTION_OFFSET UNITYSDK_OFFSET(0x17E940D0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickSwipe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41902u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSwipeAction = 0x70u;
    static constexpr ::std::size_t kField_allowSwipeStartOverMe = 0x78u;
    static constexpr ::std::size_t kField_actionTriggering = 0x7Cu;
    static constexpr ::std::size_t kField_swipeDirection = 0x80u;
    static constexpr ::std::size_t kField_axisActionValue = 0x84u;
    static constexpr ::std::size_t kField_enableSimpleAction = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E93570u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E93610u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E939B0u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E93D60u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeEvent = 0x17E939C0u;
    static constexpr ::std::uintptr_t kRva_On_Swipe = 0x17E93D70u;
    static constexpr ::std::uintptr_t kRva_On_SwipeEnd = 0x17E94130u;
    static constexpr ::std::uintptr_t kRva_On_DragEnd = 0x17E94220u;
    static constexpr ::std::uintptr_t kRva_On_Drag = 0x17E942A0u;
    static constexpr ::std::uintptr_t kRva_isRightDirection = 0x17E93EC0u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0x17E940D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickSwipe_TypeDefinitionIndex = 41902u;
#pragma pack(push, 1)
class QuickSwipe : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnSwipeAction = ::HedgehogTeam::EasyTouch::QuickSwipe__OnSwipeAction;
    using ActionTriggering = ::HedgehogTeam::EasyTouch::QuickSwipe__ActionTriggering;
    using SwipeDirection = ::HedgehogTeam::EasyTouch::QuickSwipe__SwipeDirection;
    ::HedgehogTeam::EasyTouch::QuickSwipe__OnSwipeAction* onSwipeAction; // 0x70
    ::System::Boolean allowSwipeStartOverMe; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::HedgehogTeam::EasyTouch::QuickSwipe__ActionTriggering actionTriggering; // 0x7C
    ::HedgehogTeam::EasyTouch::QuickSwipe__SwipeDirection swipeDirection; // 0x80
    ::System::Single axisActionValue; // 0x84
    ::System::Boolean enableSimpleAction; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E93570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E93610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E939B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E93D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeEvent { static constexpr ::std::uintptr_t rva = 0x17E939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeEvent"; using Fn = Fn_UnsubscribeEvent; };
    ::System::Void UnsubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_UNSUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_UNSUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_On_Swipe = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_Swipe { static constexpr ::std::uintptr_t rva = 0x17E93D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_Swipe"; using Fn = Fn_On_Swipe; };
    ::System::Void On_Swipe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_SWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_SWIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_SwipeEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_SwipeEnd { static constexpr ::std::uintptr_t rva = 0x17E94130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_SwipeEnd"; using Fn = Fn_On_SwipeEnd; };
    ::System::Void On_SwipeEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_SWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_SWIPEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_DragEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_DragEnd { static constexpr ::std::uintptr_t rva = 0x17E94220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_DragEnd"; using Fn = Fn_On_DragEnd; };
    ::System::Void On_DragEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_DRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_DRAGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_Drag = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_Drag { static constexpr ::std::uintptr_t rva = 0x17E942A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_Drag"; using Fn = Fn_On_Drag; };
    ::System::Void On_Drag(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ON_DRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_isRightDirection = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_isRightDirection { static constexpr ::std::uintptr_t rva = 0x17E93EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isRightDirection"; using Fn = Fn_isRightDirection; };
    ::System::Boolean isRightDirection(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ISRIGHTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_ISRIGHTDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0x17E940D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKSWIPE_DOACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickSwipe) == 0x90, "QuickSwipe size mismatch");
static_assert(offsetof(QuickSwipe, onSwipeAction) == 0x70, "QuickSwipe.onSwipeAction offset mismatch");
static_assert(offsetof(QuickSwipe, allowSwipeStartOverMe) == 0x78, "QuickSwipe.allowSwipeStartOverMe offset mismatch");
static_assert(offsetof(QuickSwipe, actionTriggering) == 0x7C, "QuickSwipe.actionTriggering offset mismatch");
static_assert(offsetof(QuickSwipe, swipeDirection) == 0x80, "QuickSwipe.swipeDirection offset mismatch");
static_assert(offsetof(QuickSwipe, axisActionValue) == 0x84, "QuickSwipe.axisActionValue offset mismatch");
static_assert(offsetof(QuickSwipe, enableSimpleAction) == 0x88, "QuickSwipe.enableSimpleAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
