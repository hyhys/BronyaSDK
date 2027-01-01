#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HANDLEEVENTATTARGETPHASE_OFFSET UNITYSDK_OFFSET(0x21653580)
#define UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x21653690)
#define UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HASTRICKLEDOWNHANDLERS_OFFSET UNITYSDK_OFFSET(0x21653C20)
#define UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HASBUBBLEUPHANDLERS_OFFSET UNITYSDK_OFFSET(0x21653C60)
#define UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_EXECUTEDEFAULTACTIONATTARGET_OFFSET UNITYSDK_OFFSET(0x21653CA0)
#define UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x21653CB0)

namespace UnityEngine::UIElements {
namespace offsets {
struct CallbackEventHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5960u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CallbackRegistry = 0x10u;
    static constexpr int kSlot_SendEvent = 4;
    static constexpr ::std::uintptr_t kRva_HandleEventAtTargetPhase = 0x21653580u;
    static constexpr ::std::uintptr_t kRva_HandleEvent = 0x21653690u;
    static constexpr int kSlot_HandleEvent = 7;
    static constexpr ::std::uintptr_t kRva_HasTrickleDownHandlers = 0x21653C20u;
    static constexpr int kSlot_HasTrickleDownHandlers = 8;
    static constexpr ::std::uintptr_t kRva_HasBubbleUpHandlers = 0x21653C60u;
    static constexpr int kSlot_HasBubbleUpHandlers = 9;
    static constexpr ::std::uintptr_t kRva_ExecuteDefaultActionAtTarget = 0x21653CA0u;
    static constexpr int kSlot_ExecuteDefaultActionAtTarget = 10;
    static constexpr ::std::uintptr_t kRva_ExecuteDefaultAction = 0x21653CB0u;
    static constexpr int kSlot_ExecuteDefaultAction = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CallbackEventHandler_TypeDefinitionIndex = 5960u;
#pragma pack(push, 1)
class CallbackEventHandler : public ::Il2CppObject {
public:
    ::UnityEngine::UIElements::EventCallbackRegistry* m_CallbackRegistry; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    ::System::Void CallVirtual_SendEvent(::UnityEngine::UIElements::EventBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HandleEventAtTargetPhase = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_HandleEventAtTargetPhase { static constexpr ::std::uintptr_t rva = 0x21653580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEventAtTargetPhase"; using Fn = Fn_HandleEventAtTargetPhase; };
    ::System::Void HandleEventAtTargetPhase(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HANDLEEVENTATTARGETPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HANDLEEVENTATTARGETPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleEvent = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_HandleEvent { static constexpr ::std::uintptr_t rva = 0x21653690u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HandleEvent"; using Fn = Fn_HandleEvent; };
    ::System::Void HandleEvent(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HANDLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvent(::UnityEngine::UIElements::EventBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HasTrickleDownHandlers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTrickleDownHandlers { static constexpr ::std::uintptr_t rva = 0x21653C20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HasTrickleDownHandlers"; using Fn = Fn_HasTrickleDownHandlers; };
    ::System::Boolean HasTrickleDownHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HASTRICKLEDOWNHANDLERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HASTRICKLEDOWNHANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasTrickleDownHandlers() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HasBubbleUpHandlers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBubbleUpHandlers { static constexpr ::std::uintptr_t rva = 0x21653C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HasBubbleUpHandlers"; using Fn = Fn_HasBubbleUpHandlers; };
    ::System::Boolean HasBubbleUpHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HASBUBBLEUPHANDLERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_HASBUBBLEUPHANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasBubbleUpHandlers() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ExecuteDefaultActionAtTarget = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_ExecuteDefaultActionAtTarget { static constexpr ::std::uintptr_t rva = 0x21653CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ExecuteDefaultActionAtTarget"; using Fn = Fn_ExecuteDefaultActionAtTarget; };
    ::System::Void ExecuteDefaultActionAtTarget(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_EXECUTEDEFAULTACTIONATTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_EXECUTEDEFAULTACTIONATTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExecuteDefaultActionAtTarget(::UnityEngine::UIElements::EventBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ExecuteDefaultAction = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_ExecuteDefaultAction { static constexpr ::std::uintptr_t rva = 0x21653CB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ExecuteDefaultAction"; using Fn = Fn_ExecuteDefaultAction; };
    ::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_EXECUTEDEFAULTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_CALLBACKEVENTHANDLER_EXECUTEDEFAULTACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CallbackEventHandler) == 0x18, "CallbackEventHandler size mismatch");
static_assert(offsetof(CallbackEventHandler, m_CallbackRegistry) == 0x10, "CallbackEventHandler.m_CallbackRegistry offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
