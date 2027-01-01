#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTS_UNITYEVENTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x21592950)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21593420)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21593430)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_FINDMETHOD_OFFSET UNITYSDK_OFFSET(0x21591B80)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_FINDMETHOD_OFFSET_2 UNITYSDK_OFFSET(0x215934F0)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0x215937D0)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTTARGET_OFFSET UNITYSDK_OFFSET(0x21593800)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTMETHODNAME_OFFSET UNITYSDK_OFFSET(0x21593860)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_DIRTYPERSISTENTCALLS_OFFSET UNITYSDK_OFFSET(0x21593490)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_REBUILDPERSISTENTCALLSIFNEEDED_OFFSET UNITYSDK_OFFSET(0x215938D0)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_SETPERSISTENTLISTENERSTATE_OFFSET UNITYSDK_OFFSET(0x21593910)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x215939C0)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_ADDCALL_OFFSET UNITYSDK_OFFSET(0x21592B80)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x21592CC0)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_REMOVEALLLISTENERS_OFFSET UNITYSDK_OFFSET(0x21593AE0)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_PREPAREINVOKE_OFFSET UNITYSDK_OFFSET(0x215933D0)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_INVOKE_OFFSET UNITYSDK_OFFSET(0x21593B30)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21593C90)
#define UNITYENGINE_EVENTS_UNITYEVENTBASE_GETVALIDMETHODINFO_OFFSET UNITYSDK_OFFSET(0x21592D10)

namespace UnityEngine::Events {
namespace offsets {
struct UnityEventBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4490u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Calls = 0x10u;
    static constexpr ::std::size_t kField_m_PersistentCalls = 0x18u;
    static constexpr ::std::size_t kField_m_CallsDirty = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21592950u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x21593420u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x21593430u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_FindMethod = 0x21591B80u;
    static constexpr ::std::uintptr_t kRva_FindMethod_2 = 0x215934F0u;
    static constexpr ::std::uintptr_t kRva_GetPersistentEventCount = 0x215937D0u;
    static constexpr ::std::uintptr_t kRva_GetPersistentTarget = 0x21593800u;
    static constexpr ::std::uintptr_t kRva_GetPersistentMethodName = 0x21593860u;
    static constexpr ::std::uintptr_t kRva_DirtyPersistentCalls = 0x21593490u;
    static constexpr ::std::uintptr_t kRva_RebuildPersistentCallsIfNeeded = 0x215938D0u;
    static constexpr ::std::uintptr_t kRva_SetPersistentListenerState = 0x21593910u;
    static constexpr ::std::uintptr_t kRva_AddListener = 0x215939C0u;
    static constexpr ::std::uintptr_t kRva_AddCall = 0x21592B80u;
    static constexpr ::std::uintptr_t kRva_RemoveListener = 0x21592CC0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllListeners = 0x21593AE0u;
    static constexpr ::std::uintptr_t kRva_PrepareInvoke = 0x215933D0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21593B30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21593C90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetValidMethodInfo = 0x21592D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEventBase_TypeDefinitionIndex = 4490u;
#pragma pack(push, 1)
class UnityEventBase : public ::Il2CppObject {
public:
    ::UnityEngine::Events::InvokableCallList* m_Calls; // 0x10
    ::UnityEngine::Events::PersistentCallGroup* m_PersistentCalls; // 0x18
    ::System::Boolean m_CallsDirty; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21592950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x21593420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x21593430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FindMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::UnityEngine::Events::PersistentCall*, const ::MethodInfo*);
    struct Hook_FindMethod { static constexpr ::std::uintptr_t rva = 0x21591B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMethod"; using Fn = Fn_FindMethod; };
    ::System::Reflection::MethodInfo_* FindMethod(::UnityEngine::Events::PersistentCall* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_FINDMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::UnityEngine::Events::PersistentCall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_FINDMETHOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindMethod_2 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Events::PersistentListenerMode, ::System::Type*, const ::MethodInfo*);
    struct Hook_FindMethod_2 { static constexpr ::std::uintptr_t rva = 0x215934F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMethod"; using Fn = Fn_FindMethod_2; };
    ::System::Reflection::MethodInfo_* FindMethod_2(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Events::PersistentListenerMode a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_FINDMETHOD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Events::PersistentListenerMode, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_FINDMETHOD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPersistentEventCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPersistentEventCount { static constexpr ::std::uintptr_t rva = 0x215937D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPersistentEventCount"; using Fn = Fn_GetPersistentEventCount; };
    ::System::Int32 GetPersistentEventCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTEVENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTEVENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPersistentTarget = ::UnityEngine::Object* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPersistentTarget { static constexpr ::std::uintptr_t rva = 0x21593800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPersistentTarget"; using Fn = Fn_GetPersistentTarget; };
    ::UnityEngine::Object* GetPersistentTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPersistentMethodName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPersistentMethodName { static constexpr ::std::uintptr_t rva = 0x21593860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPersistentMethodName"; using Fn = Fn_GetPersistentMethodName; };
    ::System::String* GetPersistentMethodName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTMETHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_GETPERSISTENTMETHODNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DirtyPersistentCalls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DirtyPersistentCalls { static constexpr ::std::uintptr_t rva = 0x21593490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyPersistentCalls"; using Fn = Fn_DirtyPersistentCalls; };
    ::System::Void DirtyPersistentCalls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_DIRTYPERSISTENTCALLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_DIRTYPERSISTENTCALLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildPersistentCallsIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildPersistentCallsIfNeeded { static constexpr ::std::uintptr_t rva = 0x215938D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildPersistentCallsIfNeeded"; using Fn = Fn_RebuildPersistentCallsIfNeeded; };
    ::System::Void RebuildPersistentCallsIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_REBUILDPERSISTENTCALLSIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_REBUILDPERSISTENTCALLSIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPersistentListenerState = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Events::UnityEventCallState, const ::MethodInfo*);
    struct Hook_SetPersistentListenerState { static constexpr ::std::uintptr_t rva = 0x21593910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPersistentListenerState"; using Fn = Fn_SetPersistentListenerState; };
    ::System::Void SetPersistentListenerState(::System::Int32 a1, ::UnityEngine::Events::UnityEventCallState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_SETPERSISTENTLISTENERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Events::UnityEventCallState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_SETPERSISTENTLISTENERSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddListener = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_AddListener { static constexpr ::std::uintptr_t rva = 0x215939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListener"; using Fn = Fn_AddListener; };
    ::System::Void AddListener(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_ADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_ADDLISTENER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCall = ::System::Void (*)(void*, ::UnityEngine::Events::BaseInvokableCall*, const ::MethodInfo*);
    struct Hook_AddCall { static constexpr ::std::uintptr_t rva = 0x21592B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCall"; using Fn = Fn_AddCall; };
    ::System::Void AddCall(::UnityEngine::Events::BaseInvokableCall* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_ADDCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::BaseInvokableCall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_ADDCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveListener = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_RemoveListener { static constexpr ::std::uintptr_t rva = 0x21592CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListener"; using Fn = Fn_RemoveListener; };
    ::System::Void RemoveListener(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_REMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_REMOVELISTENER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveAllListeners = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllListeners { static constexpr ::std::uintptr_t rva = 0x21593AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllListeners"; using Fn = Fn_RemoveAllListeners; };
    ::System::Void RemoveAllListeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_REMOVEALLLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_REMOVEALLLISTENERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareInvoke = ::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareInvoke { static constexpr ::std::uintptr_t rva = 0x215933D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareInvoke"; using Fn = Fn_PrepareInvoke; };
    ::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* PrepareInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_PREPAREINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_PREPAREINVOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21593B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21593C90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetValidMethodInfo = ::System::Reflection::MethodInfo_* (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetValidMethodInfo { static constexpr ::std::uintptr_t rva = 0x21592D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidMethodInfo"; using Fn = Fn_GetValidMethodInfo; };
    static ::System::Reflection::MethodInfo_* GetValidMethodInfo(::Il2CppObject* a1, ::System::String* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENTBASE_GETVALIDMETHODINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::Il2CppObject*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENTBASE_GETVALIDMETHODINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityEventBase) == 0x28, "UnityEventBase size mismatch");
static_assert(offsetof(UnityEventBase, m_Calls) == 0x10, "UnityEventBase.m_Calls offset mismatch");
static_assert(offsetof(UnityEventBase, m_PersistentCalls) == 0x18, "UnityEventBase.m_PersistentCalls offset mismatch");
static_assert(offsetof(UnityEventBase, m_CallsDirty) == 0x20, "UnityEventBase.m_CallsDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
