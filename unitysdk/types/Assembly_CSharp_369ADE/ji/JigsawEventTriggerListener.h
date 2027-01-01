#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventTriggerListener.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xE768F40)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xE7680F0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_CHECKK_OFFSET UNITYSDK_OFFSET(0xE7689D0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_LOGICBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xE768AF0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE7682D0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE768570)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xE768CA0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE7686B0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET UNITYSDK_OFFSET(0xE768D40)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_REGISTERDEPOTRECTAREA_OFFSET UNITYSDK_OFFSET(0xE768E50)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_REGISTERSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xE768EA0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_MANUALSTOPDRAG_OFFSET UNITYSDK_OFFSET(0xE768EF0)
#define RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_STOPDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xE768B70)

namespace RPG::Client {
namespace offsets {
struct JigsawEventTriggerListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75845u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnExitDepotAreaTrigger = 0x90u;
    static constexpr ::std::size_t kField_OnCommonPointerUp = 0x98u;
    static constexpr ::std::size_t kField_m_ScrollRect = 0xA0u;
    static constexpr ::std::size_t kField_m_DepotRectTransform = 0xA8u;
    static constexpr ::std::size_t kField_m_IsDragging = 0xB0u;
    static constexpr ::std::size_t kField_m_TouchFilter = 0xB8u;
    static constexpr ::std::size_t kField_m_Delta = 0xC0u;
    static constexpr ::std::size_t kField_m_DragOutDegree = 0xC8u;
    static constexpr ::std::size_t kField_m_LogicDragStart = 0xCCu;
    static constexpr ::std::size_t kField_m_CheckFinish = 0xCDu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE768F40u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xE7680F0u;
    static constexpr int kSlot_OnBeginDrag = 34;
    static constexpr ::std::uintptr_t kRva_CheckK = 0xE7689D0u;
    static constexpr ::std::uintptr_t kRva_LogicBeginDrag = 0xE768AF0u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE7682D0u;
    static constexpr int kSlot_OnDrag = 23;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE768570u;
    static constexpr int kSlot_OnEndDrag = 35;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xE768CA0u;
    static constexpr int kSlot_OnPointerExit = 22;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE7686B0u;
    static constexpr int kSlot_OnPointerUp = 26;
    static constexpr ::std::uintptr_t kRva_IgnoreHandler = 0xE768D40u;
    static constexpr int kSlot_IgnoreHandler = 38;
    static constexpr ::std::uintptr_t kRva_RegisterDepotRectArea = 0xE768E50u;
    static constexpr ::std::uintptr_t kRva_RegisterScrollRect = 0xE768EA0u;
    static constexpr ::std::uintptr_t kRva_ManualStopDrag = 0xE768EF0u;
    static constexpr ::std::uintptr_t kRva_m_StopDragCallback = 0xE768B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawEventTriggerListener_TypeDefinitionIndex = 75845u;
#pragma pack(push, 1)
class JigsawEventTriggerListener : public ::RPG::Client::EventTriggerListener {
public:
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnExitDepotAreaTrigger; // 0x90
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnCommonPointerUp; // 0x98
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0xA0
    ::UnityEngine::RectTransform* m_DepotRectTransform; // 0xA8
    ::System::Boolean m_IsDragging; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::UnityEngine::UI::TouchFilter* m_TouchFilter; // 0xB8
    ::UnityEngine::Vector2 m_Delta; // 0xC0
    ::System::Single m_DragOutDegree; // 0xC8
    ::System::Boolean m_LogicDragStart; // 0xCC
    ::System::Boolean m_CheckFinish; // 0xCD
    ::std::uint8_t _tail_pad_0xCE[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE768F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xE7680F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_CheckK = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_CheckK { static constexpr ::std::uintptr_t rva = 0xE7689D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckK"; using Fn = Fn_CheckK; };
    ::System::Void CheckK(::UnityEngine::Vector2 a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_CHECKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_CHECKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LogicBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_LogicBeginDrag { static constexpr ::std::uintptr_t rva = 0xE768AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicBeginDrag"; using Fn = Fn_LogicBeginDrag; };
    ::System::Void LogicBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_LOGICBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_LOGICBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE7682D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE768570u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xE768CA0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE7686B0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_IgnoreHandler = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_IgnoreHandler { static constexpr ::std::uintptr_t rva = 0xE768D40u; static constexpr int slot = 38; static constexpr ::std::string_view name = "IgnoreHandler"; using Fn = Fn_IgnoreHandler; };
    ::System::Boolean IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_RegisterDepotRectArea = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_RegisterDepotRectArea { static constexpr ::std::uintptr_t rva = 0xE768E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDepotRectArea"; using Fn = Fn_RegisterDepotRectArea; };
    ::System::Void RegisterDepotRectArea(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_REGISTERDEPOTRECTAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_REGISTERDEPOTRECTAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterScrollRect = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_RegisterScrollRect { static constexpr ::std::uintptr_t rva = 0xE768EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterScrollRect"; using Fn = Fn_RegisterScrollRect; };
    ::System::Void RegisterScrollRect(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_REGISTERSCROLLRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_REGISTERSCROLLRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualStopDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ManualStopDrag { static constexpr ::std::uintptr_t rva = 0xE768EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualStopDrag"; using Fn = Fn_ManualStopDrag; };
    ::System::Void ManualStopDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_MANUALSTOPDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_MANUALSTOPDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopDragCallback = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StopDragCallback { static constexpr ::std::uintptr_t rva = 0xE768B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopDragCallback"; using Fn = Fn_m_StopDragCallback; };
    ::System::Void m_StopDragCallback(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_STOPDRAGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEVENTTRIGGERLISTENER_STOPDRAGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawEventTriggerListener) == 0xD0, "JigsawEventTriggerListener size mismatch");
static_assert(offsetof(JigsawEventTriggerListener, OnExitDepotAreaTrigger) == 0x90, "JigsawEventTriggerListener.OnExitDepotAreaTrigger offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, OnCommonPointerUp) == 0x98, "JigsawEventTriggerListener.OnCommonPointerUp offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_ScrollRect) == 0xA0, "JigsawEventTriggerListener.m_ScrollRect offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_DepotRectTransform) == 0xA8, "JigsawEventTriggerListener.m_DepotRectTransform offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_IsDragging) == 0xB0, "JigsawEventTriggerListener.m_IsDragging offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_TouchFilter) == 0xB8, "JigsawEventTriggerListener.m_TouchFilter offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_Delta) == 0xC0, "JigsawEventTriggerListener.m_Delta offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_DragOutDegree) == 0xC8, "JigsawEventTriggerListener.m_DragOutDegree offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_LogicDragStart) == 0xCC, "JigsawEventTriggerListener.m_LogicDragStart offset mismatch");
static_assert(offsetof(JigsawEventTriggerListener, m_CheckFinish) == 0xCD, "JigsawEventTriggerListener.m_CheckFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
