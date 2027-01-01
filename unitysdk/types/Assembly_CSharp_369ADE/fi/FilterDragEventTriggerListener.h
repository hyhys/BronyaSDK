#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventTriggerListener.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/to/TouchFilter__FilterParam.h"

#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xE30E940)
#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_GET_OFFSET UNITYSDK_OFFSET(0xE30E200)
#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE30E310)
#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xE30E360)
#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE30E420)
#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE30E880)
#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ISDRAGDIRECTIONDETERMINED_OFFSET UNITYSDK_OFFSET(0xE30E660)
#define RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_TRYREPLACEPOINTERDRAGTOPASSTHROUGH_OFFSET UNITYSDK_OFFSET(0xE30E6E0)

namespace RPG::Client {
namespace offsets {
struct FilterDragEventTriggerListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75823u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInDragOnFilter = 0x90u;
    static constexpr ::std::size_t kField_m_TouchFilter = 0x98u;
    static constexpr ::std::size_t kField_NeedFilterDrag = 0xA0u;
    static constexpr ::std::size_t kField_NeedReplaceDragObject = 0xA1u;
    static constexpr ::std::size_t kField_IsVertical = 0xA2u;
    static constexpr ::std::size_t kField_FilterParam = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30E940u;
    static constexpr ::std::uintptr_t kRva_Get = 0xE30E200u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE30E310u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xE30E360u;
    static constexpr int kSlot_OnBeginDrag = 34;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE30E420u;
    static constexpr int kSlot_OnDrag = 23;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE30E880u;
    static constexpr int kSlot_OnEndDrag = 35;
    static constexpr ::std::uintptr_t kRva_m_IsDragDirectionDetermined = 0xE30E660u;
    static constexpr ::std::uintptr_t kRva_m_TryReplacePointerDragToPassThrough = 0xE30E6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FilterDragEventTriggerListener_TypeDefinitionIndex = 75823u;
#pragma pack(push, 1)
class FilterDragEventTriggerListener : public ::RPG::Client::EventTriggerListener {
public:
    ::System::Boolean m_IsInDragOnFilter; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::UnityEngine::UI::TouchFilter* m_TouchFilter; // 0x98
    ::System::Boolean NeedFilterDrag; // 0xA0
    ::System::Boolean NeedReplaceDragObject; // 0xA1
    ::System::Boolean IsVertical; // 0xA2
    ::std::uint8_t _pad_0xA3[0x1];
    ::UnityEngine::UI::TouchFilter__FilterParam FilterParam; // 0xA4
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::FilterDragEventTriggerListener* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xE30E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::FilterDragEventTriggerListener* Get(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FilterDragEventTriggerListener* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE30E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xE30E360u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE30E420u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE30E880u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_IsDragDirectionDetermined = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_IsDragDirectionDetermined { static constexpr ::std::uintptr_t rva = 0xE30E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDragDirectionDetermined"; using Fn = Fn_m_IsDragDirectionDetermined; };
    ::System::Boolean m_IsDragDirectionDetermined(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ISDRAGDIRECTIONDETERMINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_ISDRAGDIRECTIONDETERMINED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryReplacePointerDragToPassThrough = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_TryReplacePointerDragToPassThrough { static constexpr ::std::uintptr_t rva = 0xE30E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryReplacePointerDragToPassThrough"; using Fn = Fn_m_TryReplacePointerDragToPassThrough; };
    ::System::Void m_TryReplacePointerDragToPassThrough(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_TRYREPLACEPOINTERDRAGTOPASSTHROUGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FILTERDRAGEVENTTRIGGERLISTENER_TRYREPLACEPOINTERDRAGTOPASSTHROUGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FilterDragEventTriggerListener) == 0xB0, "FilterDragEventTriggerListener size mismatch");
static_assert(offsetof(FilterDragEventTriggerListener, m_IsInDragOnFilter) == 0x90, "FilterDragEventTriggerListener.m_IsInDragOnFilter offset mismatch");
static_assert(offsetof(FilterDragEventTriggerListener, m_TouchFilter) == 0x98, "FilterDragEventTriggerListener.m_TouchFilter offset mismatch");
static_assert(offsetof(FilterDragEventTriggerListener, NeedFilterDrag) == 0xA0, "FilterDragEventTriggerListener.NeedFilterDrag offset mismatch");
static_assert(offsetof(FilterDragEventTriggerListener, NeedReplaceDragObject) == 0xA1, "FilterDragEventTriggerListener.NeedReplaceDragObject offset mismatch");
static_assert(offsetof(FilterDragEventTriggerListener, IsVertical) == 0xA2, "FilterDragEventTriggerListener.IsVertical offset mismatch");
static_assert(offsetof(FilterDragEventTriggerListener, FilterParam) == 0xA4, "FilterDragEventTriggerListener.FilterParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
