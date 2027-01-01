#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x21658D10)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21658D70)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_TRICKLEDOWNCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x21658CD0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_TRICKLEDOWNCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x21658CE0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_BUBBLEUPCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x21658CF0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_BUBBLEUPCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x21658D00)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x21658DE0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21658F60)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21658F80)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x21658FD0)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventCallbackList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5957u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_List = 0x10u;
    static constexpr ::std::size_t kField__trickleDownCallbackCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__bubbleUpCallbackCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21658D10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21658D70u;
    static constexpr ::std::uintptr_t kRva_get_trickleDownCallbackCount = 0x21658CD0u;
    static constexpr ::std::uintptr_t kRva_set_trickleDownCallbackCount = 0x21658CE0u;
    static constexpr ::std::uintptr_t kRva_get_bubbleUpCallbackCount = 0x21658CF0u;
    static constexpr ::std::uintptr_t kRva_set_bubbleUpCallbackCount = 0x21658D00u;
    static constexpr ::std::uintptr_t kRva_AddRange = 0x21658DE0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21658F60u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21658F80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21658FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventCallbackList_TypeDefinitionIndex = 5957u;
#pragma pack(push, 1)
class EventCallbackList : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::UIElements::EventCallbackFunctorBase*>* m_List; // 0x10
    ::System::Int32 _trickleDownCallbackCount_k_u_BackingField; // 0x18
    ::System::Int32 _bubbleUpCallbackCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21658D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21658D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::UIElements::EventCallbackList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_trickleDownCallbackCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_trickleDownCallbackCount { static constexpr ::std::uintptr_t rva = 0x21658CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_trickleDownCallbackCount"; using Fn = Fn_get_trickleDownCallbackCount; };
    ::System::Int32 get_trickleDownCallbackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_TRICKLEDOWNCALLBACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_TRICKLEDOWNCALLBACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_trickleDownCallbackCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_trickleDownCallbackCount { static constexpr ::std::uintptr_t rva = 0x21658CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_trickleDownCallbackCount"; using Fn = Fn_set_trickleDownCallbackCount; };
    ::System::Void set_trickleDownCallbackCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_TRICKLEDOWNCALLBACKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_TRICKLEDOWNCALLBACKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bubbleUpCallbackCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bubbleUpCallbackCount { static constexpr ::std::uintptr_t rva = 0x21658CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bubbleUpCallbackCount"; using Fn = Fn_get_bubbleUpCallbackCount; };
    ::System::Int32 get_bubbleUpCallbackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_BUBBLEUPCALLBACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_BUBBLEUPCALLBACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bubbleUpCallbackCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_bubbleUpCallbackCount { static constexpr ::std::uintptr_t rva = 0x21658D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bubbleUpCallbackCount"; using Fn = Fn_set_bubbleUpCallbackCount; };
    ::System::Void set_bubbleUpCallbackCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_BUBBLEUPCALLBACKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_BUBBLEUPCALLBACKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRange = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*);
    struct Hook_AddRange { static constexpr ::std::uintptr_t rva = 0x21658DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRange"; using Fn = Fn_AddRange; };
    ::System::Void AddRange(::UnityEngine::UIElements::EventCallbackList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_ADDRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_ADDRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21658F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::UnityEngine::UIElements::EventCallbackFunctorBase* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21658F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::UIElements::EventCallbackFunctorBase* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventCallbackFunctorBase* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21658FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventCallbackList) == 0x20, "EventCallbackList size mismatch");
static_assert(offsetof(EventCallbackList, m_List) == 0x10, "EventCallbackList.m_List offset mismatch");
static_assert(offsetof(EventCallbackList, _trickleDownCallbackCount_k_u_BackingField) == 0x18, "EventCallbackList._trickleDownCallbackCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EventCallbackList, _bubbleUpCallbackCount_k_u_BackingField) == 0x1C, "EventCallbackList._bubbleUpCallbackCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
