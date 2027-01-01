#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E90260)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E902F0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E90820)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E90D60)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_UNSUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0x17E90830)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x17E90D70)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHSTART_OFFSET UNITYSDK_OFFSET(0x17E90E40)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHDOWN_OFFSET UNITYSDK_OFFSET(0x17E90F80)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHUP_OFFSET UNITYSDK_OFFSET(0x17E91150)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAGSTART_OFFSET UNITYSDK_OFFSET(0x17E91190)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAG_OFFSET UNITYSDK_OFFSET(0x17E91470)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAGEND_OFFSET UNITYSDK_OFFSET(0x17E91980)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_GETPOSITIONAXES_OFFSET UNITYSDK_OFFSET(0x17E91740)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_STOPDRAG_OFFSET UNITYSDK_OFFSET(0x17E90D90)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickDrag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41887u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onDragStart = 0x70u;
    static constexpr ::std::size_t kField_onDrag = 0x78u;
    static constexpr ::std::size_t kField_onDragEnd = 0x80u;
    static constexpr ::std::size_t kField_isStopOncollisionEnter = 0x88u;
    static constexpr ::std::size_t kField_deltaPosition = 0x8Cu;
    static constexpr ::std::size_t kField_isOnDrag = 0x98u;
    static constexpr ::std::size_t kField_lastGesture = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E90260u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E902F0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E90820u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E90D60u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeEvent = 0x17E90830u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0x17E90D70u;
    static constexpr ::std::uintptr_t kRva_On_TouchStart = 0x17E90E40u;
    static constexpr ::std::uintptr_t kRva_On_TouchDown = 0x17E90F80u;
    static constexpr ::std::uintptr_t kRva_On_TouchUp = 0x17E91150u;
    static constexpr ::std::uintptr_t kRva_On_DragStart = 0x17E91190u;
    static constexpr ::std::uintptr_t kRva_On_Drag = 0x17E91470u;
    static constexpr ::std::uintptr_t kRva_On_DragEnd = 0x17E91980u;
    static constexpr ::std::uintptr_t kRva_GetPositionAxes = 0x17E91740u;
    static constexpr ::std::uintptr_t kRva_StopDrag = 0x17E90D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickDrag_TypeDefinitionIndex = 41887u;
#pragma pack(push, 1)
class QuickDrag : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnDragStart = ::HedgehogTeam::EasyTouch::QuickDrag__OnDragStart;
    using OnDrag = ::HedgehogTeam::EasyTouch::QuickDrag__OnDrag;
    using OnDragEnd = ::HedgehogTeam::EasyTouch::QuickDrag__OnDragEnd;
    ::HedgehogTeam::EasyTouch::QuickDrag__OnDragStart* onDragStart; // 0x70
    ::HedgehogTeam::EasyTouch::QuickDrag__OnDrag* onDrag; // 0x78
    ::HedgehogTeam::EasyTouch::QuickDrag__OnDragEnd* onDragEnd; // 0x80
    ::System::Boolean isStopOncollisionEnter; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::UnityEngine::Vector3 deltaPosition; // 0x8C
    ::System::Boolean isOnDrag; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::HedgehogTeam::EasyTouch::Gesture* lastGesture; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E90260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E902F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E90820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E90D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeEvent { static constexpr ::std::uintptr_t rva = 0x17E90830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeEvent"; using Fn = Fn_UnsubscribeEvent; };
    ::System::Void UnsubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_UNSUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_UNSUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0x17E90D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_On_TouchStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_TouchStart { static constexpr ::std::uintptr_t rva = 0x17E90E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_TouchStart"; using Fn = Fn_On_TouchStart; };
    ::System::Void On_TouchStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_TouchDown = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_TouchDown { static constexpr ::std::uintptr_t rva = 0x17E90F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_TouchDown"; using Fn = Fn_On_TouchDown; };
    ::System::Void On_TouchDown(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_TouchUp = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_TouchUp { static constexpr ::std::uintptr_t rva = 0x17E91150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_TouchUp"; using Fn = Fn_On_TouchUp; };
    ::System::Void On_TouchUp(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_TOUCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_DragStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_DragStart { static constexpr ::std::uintptr_t rva = 0x17E91190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_DragStart"; using Fn = Fn_On_DragStart; };
    ::System::Void On_DragStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAGSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAGSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_Drag = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_Drag { static constexpr ::std::uintptr_t rva = 0x17E91470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_Drag"; using Fn = Fn_On_Drag; };
    ::System::Void On_Drag(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_DragEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_DragEnd { static constexpr ::std::uintptr_t rva = 0x17E91980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_DragEnd"; using Fn = Fn_On_DragEnd; };
    ::System::Void On_DragEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_ON_DRAGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPositionAxes = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetPositionAxes { static constexpr ::std::uintptr_t rva = 0x17E91740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositionAxes"; using Fn = Fn_GetPositionAxes; };
    ::UnityEngine::Vector3 GetPositionAxes(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_GETPOSITIONAXES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_GETPOSITIONAXES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopDrag { static constexpr ::std::uintptr_t rva = 0x17E90D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopDrag"; using Fn = Fn_StopDrag; };
    ::System::Void StopDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_STOPDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKDRAG_STOPDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickDrag) == 0xA8, "QuickDrag size mismatch");
static_assert(offsetof(QuickDrag, onDragStart) == 0x70, "QuickDrag.onDragStart offset mismatch");
static_assert(offsetof(QuickDrag, onDrag) == 0x78, "QuickDrag.onDrag offset mismatch");
static_assert(offsetof(QuickDrag, onDragEnd) == 0x80, "QuickDrag.onDragEnd offset mismatch");
static_assert(offsetof(QuickDrag, isStopOncollisionEnter) == 0x88, "QuickDrag.isStopOncollisionEnter offset mismatch");
static_assert(offsetof(QuickDrag, deltaPosition) == 0x8C, "QuickDrag.deltaPosition offset mismatch");
static_assert(offsetof(QuickDrag, isOnDrag) == 0x98, "QuickDrag.isOnDrag offset mismatch");
static_assert(offsetof(QuickDrag, lastGesture) == 0xA0, "QuickDrag.lastGesture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
