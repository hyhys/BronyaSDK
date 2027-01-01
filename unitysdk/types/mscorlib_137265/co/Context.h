#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29FF70)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2A2AC0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_REGISTERCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E29FF50)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_RELEASECONTEXT_OFFSET UNITYSDK_OFFSET(0x1E29FF60)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E29FFF0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_DEFAULTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2A0080)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_CONTEXTID_OFFSET UNITYSDK_OFFSET(0x1E2A00B0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_CONTEXTPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2A00C0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_ISDEFAULTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2A0120)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_NEEDSCONTEXTSINK_OFFSET UNITYSDK_OFFSET(0x1E2A0130)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_REGISTERDYNAMICPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2A03B0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_UNREGISTERDYNAMICPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2A0A30)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETDYNAMICPROPERTYCOLLECTION_OFFSET UNITYSDK_OFFSET(0x1E2A0430)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_NOTIFYGLOBALDYNAMICSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A0CC0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASGLOBALDYNAMICSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A19D0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_NOTIFYDYNAMICSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A1B00)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASDYNAMICSINKS_OFFSET UNITYSDK_OFFSET(0x1E2A1BE0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASEXITSINKS_OFFSET UNITYSDK_OFFSET(0x1E291A70)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2A1C80)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SETPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2A1EE0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FREEZE_OFFSET UNITYSDK_OFFSET(0x1E2A2070)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2A2280)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETSERVERCONTEXTSINKCHAIN_OFFSET UNITYSDK_OFFSET(0x1E293EF0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETCLIENTCONTEXTSINKCHAIN_OFFSET UNITYSDK_OFFSET(0x1E291B90)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATESERVEROBJECTSINKCHAIN_OFFSET UNITYSDK_OFFSET(0x1E29BDF0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATEENVOYSINK_OFFSET UNITYSDK_OFFSET(0x1E2A22D0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SWITCHTOCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E294520)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATENEWCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E294480)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_DOCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E2A2540)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_MYLOCALSTORE_OFFSET UNITYSDK_OFFSET(0x1E2A2660)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_ALLOCATEDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E2A27F0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_ALLOCATENAMEDDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E2A2870)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FREENAMEDDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E2A28F0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETNAMEDDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E2A2970)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E2A29F0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SETDATA_OFFSET UNITYSDK_OFFSET(0x1E2A2A50)

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct Context_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1246u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_domain_id = 0x10u;
    static constexpr ::std::size_t kField_context_id = 0x14u;
    static constexpr ::std::size_t kField_static_data = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::size_t kField_server_context_sink_chain = 0x28u;
    static constexpr ::std::size_t kField_client_context_sink_chain = 0x30u;
    static constexpr ::std::size_t kField_context_properties = 0x38u;
    static constexpr ::std::size_t kField__localDataStore = 0x40u;
    static constexpr ::std::size_t kField_context_dynamic_properties = 0x48u;
    static constexpr ::std::size_t kField_callback_object = 0x50u;
    static constexpr ::std::uint32_t kStatic_global_dynamic_properties = 0x1CA00u;
    static constexpr ::std::uint32_t kStatic__localDataStoreMgr = 0x1CA08u;
    static constexpr ::std::uint32_t kStatic_default_server_context_sink = 0x1CA10u;
    static constexpr ::std::uint32_t kStatic_local_slots = 0x1CA18u;
    static constexpr ::std::uint32_t kStatic_global_count = 0x73D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29FF70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2A2AC0u;
    static constexpr ::std::uintptr_t kRva_RegisterContext = 0x1E29FF50u;
    static constexpr ::std::uintptr_t kRva_ReleaseContext = 0x1E29FF60u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E29FFF0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_DefaultContext = 0x1E2A0080u;
    static constexpr ::std::uintptr_t kRva_get_ContextID = 0x1E2A00B0u;
    static constexpr int kSlot_get_ContextID = 4;
    static constexpr ::std::uintptr_t kRva_get_ContextProperties = 0x1E2A00C0u;
    static constexpr int kSlot_get_ContextProperties = 5;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultContext = 0x1E2A0120u;
    static constexpr ::std::uintptr_t kRva_get_NeedsContextSink = 0x1E2A0130u;
    static constexpr ::std::uintptr_t kRva_RegisterDynamicProperty = 0x1E2A03B0u;
    static constexpr ::std::uintptr_t kRva_UnregisterDynamicProperty = 0x1E2A0A30u;
    static constexpr ::std::uintptr_t kRva_GetDynamicPropertyCollection = 0x1E2A0430u;
    static constexpr ::std::uintptr_t kRva_NotifyGlobalDynamicSinks = 0x1E2A0CC0u;
    static constexpr ::std::uintptr_t kRva_get_HasGlobalDynamicSinks = 0x1E2A19D0u;
    static constexpr ::std::uintptr_t kRva_NotifyDynamicSinks = 0x1E2A1B00u;
    static constexpr ::std::uintptr_t kRva_get_HasDynamicSinks = 0x1E2A1BE0u;
    static constexpr ::std::uintptr_t kRva_get_HasExitSinks = 0x1E291A70u;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0x1E2A1C80u;
    static constexpr int kSlot_GetProperty = 6;
    static constexpr ::std::uintptr_t kRva_SetProperty = 0x1E2A1EE0u;
    static constexpr int kSlot_SetProperty = 7;
    static constexpr ::std::uintptr_t kRva_Freeze = 0x1E2A2070u;
    static constexpr int kSlot_Freeze = 8;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E2A2280u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetServerContextSinkChain = 0x1E293EF0u;
    static constexpr ::std::uintptr_t kRva_GetClientContextSinkChain = 0x1E291B90u;
    static constexpr ::std::uintptr_t kRva_CreateServerObjectSinkChain = 0x1E29BDF0u;
    static constexpr ::std::uintptr_t kRva_CreateEnvoySink = 0x1E2A22D0u;
    static constexpr ::std::uintptr_t kRva_SwitchToContext = 0x1E294520u;
    static constexpr ::std::uintptr_t kRva_CreateNewContext = 0x1E294480u;
    static constexpr ::std::uintptr_t kRva_DoCallBack = 0x1E2A2540u;
    static constexpr ::std::uintptr_t kRva_get_MyLocalStore = 0x1E2A2660u;
    static constexpr ::std::uintptr_t kRva_AllocateDataSlot = 0x1E2A27F0u;
    static constexpr ::std::uintptr_t kRva_AllocateNamedDataSlot = 0x1E2A2870u;
    static constexpr ::std::uintptr_t kRva_FreeNamedDataSlot = 0x1E2A28F0u;
    static constexpr ::std::uintptr_t kRva_GetNamedDataSlot = 0x1E2A2970u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E2A29F0u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x1E2A2A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Context_TypeDefinitionIndex = 1246u;
#pragma pack(push, 1)
class Context : public ::Il2CppObject {
public:
    ::System::Int32 domain_id; // 0x10
    ::System::Int32 context_id; // 0x14
    ::System::UIntPtr static_data; // 0x18
    ::System::UIntPtr data; // 0x20
    ::System::Runtime::Remoting::Messaging::IMessageSink* server_context_sink_chain; // 0x28
    ::System::Runtime::Remoting::Messaging::IMessageSink* client_context_sink_chain; // 0x30
    ::Il2CppList<::System::Runtime::Remoting::Contexts::IContextProperty*>* context_properties; // 0x38
    ::System::LocalDataStoreHolder* _localDataStore; // 0x40
    ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* context_dynamic_properties; // 0x48
    ::System::Runtime::Remoting::Contexts::ContextCallbackObject* callback_object; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection** StaticGet_global_dynamic_properties() noexcept {
        return reinterpret_cast<::System::Runtime::Remoting::Contexts::DynamicPropertyCollection**>(::Il2CppClass::GetStaticFieldFromIndex(Context_TypeDefinitionIndex, 0x1CA00u));
    }
    [[nodiscard]] static ::System::LocalDataStoreMgr** StaticGet__localDataStoreMgr() noexcept {
        return reinterpret_cast<::System::LocalDataStoreMgr**>(::Il2CppClass::GetStaticFieldFromIndex(Context_TypeDefinitionIndex, 0x1CA08u));
    }
    [[nodiscard]] static ::System::Runtime::Remoting::Messaging::IMessageSink** StaticGet_default_server_context_sink() noexcept {
        return reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink**>(::Il2CppClass::GetStaticFieldFromIndex(Context_TypeDefinitionIndex, 0x1CA10u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_local_slots() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(Context_TypeDefinitionIndex, 0x1CA18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_global_count() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Context_TypeDefinitionIndex, 0x73D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2A2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterContext = ::System::Void (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_RegisterContext { static constexpr ::std::uintptr_t rva = 0x1E29FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterContext"; using Fn = Fn_RegisterContext; };
    static ::System::Void RegisterContext(::System::Runtime::Remoting::Contexts::Context* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_REGISTERCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_REGISTERCONTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseContext = ::System::Void (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_ReleaseContext { static constexpr ::std::uintptr_t rva = 0x1E29FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseContext"; using Fn = Fn_ReleaseContext; };
    static ::System::Void ReleaseContext(::System::Runtime::Remoting::Contexts::Context* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_RELEASECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_RELEASECONTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E29FFF0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_DefaultContext = ::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultContext { static constexpr ::std::uintptr_t rva = 0x1E2A0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultContext"; using Fn = Fn_get_DefaultContext; };
    static ::System::Runtime::Remoting::Contexts::Context* get_DefaultContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_DEFAULTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_DEFAULTCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ContextID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextID { static constexpr ::std::uintptr_t rva = 0x1E2A00B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ContextID"; using Fn = Fn_get_ContextID; };
    ::System::Int32 get_ContextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_CONTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_CONTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ContextID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ContextProperties = ::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextProperty*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextProperties { static constexpr ::std::uintptr_t rva = 0x1E2A00C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ContextProperties"; using Fn = Fn_get_ContextProperties; };
    ::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextProperty*>* get_ContextProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_CONTEXTPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextProperty*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_CONTEXTPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextProperty*>* CallVirtual_get_ContextProperties() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextProperty*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsDefaultContext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultContext { static constexpr ::std::uintptr_t rva = 0x1E2A0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultContext"; using Fn = Fn_get_IsDefaultContext; };
    ::System::Boolean get_IsDefaultContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_ISDEFAULTCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_ISDEFAULTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedsContextSink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsContextSink { static constexpr ::std::uintptr_t rva = 0x1E2A0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedsContextSink"; using Fn = Fn_get_NeedsContextSink; };
    ::System::Boolean get_NeedsContextSink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_NEEDSCONTEXTSINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_NEEDSCONTEXTSINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDynamicProperty = ::System::Boolean (*)(::System::Runtime::Remoting::Contexts::IDynamicProperty*, ::System::ContextBoundObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_RegisterDynamicProperty { static constexpr ::std::uintptr_t rva = 0x1E2A03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDynamicProperty"; using Fn = Fn_RegisterDynamicProperty; };
    static ::System::Boolean RegisterDynamicProperty(::System::Runtime::Remoting::Contexts::IDynamicProperty* a1, ::System::ContextBoundObject* a2, ::System::Runtime::Remoting::Contexts::Context* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_REGISTERDYNAMICPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::Remoting::Contexts::IDynamicProperty*, ::System::ContextBoundObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_REGISTERDYNAMICPROPERTY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UnregisterDynamicProperty = ::System::Boolean (*)(::System::String*, ::System::ContextBoundObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_UnregisterDynamicProperty { static constexpr ::std::uintptr_t rva = 0x1E2A0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterDynamicProperty"; using Fn = Fn_UnregisterDynamicProperty; };
    static ::System::Boolean UnregisterDynamicProperty(::System::String* a1, ::System::ContextBoundObject* a2, ::System::Runtime::Remoting::Contexts::Context* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_UNREGISTERDYNAMICPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::ContextBoundObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_UNREGISTERDYNAMICPROPERTY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDynamicPropertyCollection = ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* (*)(::System::ContextBoundObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_GetDynamicPropertyCollection { static constexpr ::std::uintptr_t rva = 0x1E2A0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicPropertyCollection"; using Fn = Fn_GetDynamicPropertyCollection; };
    static ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* GetDynamicPropertyCollection(::System::ContextBoundObject* a1, ::System::Runtime::Remoting::Contexts::Context* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETDYNAMICPROPERTYCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* (*)(::System::ContextBoundObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETDYNAMICPROPERTYCOLLECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NotifyGlobalDynamicSinks = ::System::Void (*)(::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyGlobalDynamicSinks { static constexpr ::std::uintptr_t rva = 0x1E2A0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGlobalDynamicSinks"; using Fn = Fn_NotifyGlobalDynamicSinks; };
    static ::System::Void NotifyGlobalDynamicSinks(::System::Boolean a1, ::System::Runtime::Remoting::Messaging::IMessage* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_NOTIFYGLOBALDYNAMICSINKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_NOTIFYGLOBALDYNAMICSINKS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_HasGlobalDynamicSinks = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasGlobalDynamicSinks { static constexpr ::std::uintptr_t rva = 0x1E2A19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGlobalDynamicSinks"; using Fn = Fn_get_HasGlobalDynamicSinks; };
    static ::System::Boolean get_HasGlobalDynamicSinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASGLOBALDYNAMICSINKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASGLOBALDYNAMICSINKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NotifyDynamicSinks = ::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyDynamicSinks { static constexpr ::std::uintptr_t rva = 0x1E2A1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDynamicSinks"; using Fn = Fn_NotifyDynamicSinks; };
    ::System::Void NotifyDynamicSinks(::System::Boolean a1, ::System::Runtime::Remoting::Messaging::IMessage* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_NOTIFYDYNAMICSINKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_NOTIFYDYNAMICSINKS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_HasDynamicSinks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDynamicSinks { static constexpr ::std::uintptr_t rva = 0x1E2A1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDynamicSinks"; using Fn = Fn_get_HasDynamicSinks; };
    ::System::Boolean get_HasDynamicSinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASDYNAMICSINKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASDYNAMICSINKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasExitSinks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasExitSinks { static constexpr ::std::uintptr_t rva = 0x1E291A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasExitSinks"; using Fn = Fn_get_HasExitSinks; };
    ::System::Boolean get_HasExitSinks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASEXITSINKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_HASEXITSINKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProperty = ::System::Runtime::Remoting::Contexts::IContextProperty* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0x1E2A1C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::System::Runtime::Remoting::Contexts::IContextProperty* GetProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::IContextProperty* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Contexts::IContextProperty* CallVirtual_GetProperty(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Contexts::IContextProperty*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetProperty = ::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::IContextProperty*, const ::MethodInfo*);
    struct Hook_SetProperty { static constexpr ::std::uintptr_t rva = 0x1E2A1EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty; };
    ::System::Void SetProperty(::System::Runtime::Remoting::Contexts::IContextProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SETPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::IContextProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SETPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetProperty(::System::Runtime::Remoting::Contexts::IContextProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Freeze = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Freeze { static constexpr ::std::uintptr_t rva = 0x1E2A2070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Freeze"; using Fn = Fn_Freeze; };
    ::System::Void Freeze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FREEZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FREEZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Freeze() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E2A2280u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetServerContextSinkChain = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerContextSinkChain { static constexpr ::std::uintptr_t rva = 0x1E293EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerContextSinkChain"; using Fn = Fn_GetServerContextSinkChain; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* GetServerContextSinkChain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETSERVERCONTEXTSINKCHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETSERVERCONTEXTSINKCHAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClientContextSinkChain = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClientContextSinkChain { static constexpr ::std::uintptr_t rva = 0x1E291B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClientContextSinkChain"; using Fn = Fn_GetClientContextSinkChain; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* GetClientContextSinkChain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETCLIENTCONTEXTSINKCHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETCLIENTCONTEXTSINKCHAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateServerObjectSinkChain = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, ::System::MarshalByRefObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateServerObjectSinkChain { static constexpr ::std::uintptr_t rva = 0x1E29BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateServerObjectSinkChain"; using Fn = Fn_CreateServerObjectSinkChain; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* CreateServerObjectSinkChain(::System::MarshalByRefObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATESERVEROBJECTSINKCHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, ::System::MarshalByRefObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATESERVEROBJECTSINKCHAIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateEnvoySink = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*);
    struct Hook_CreateEnvoySink { static constexpr ::std::uintptr_t rva = 0x1E2A22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnvoySink"; using Fn = Fn_CreateEnvoySink; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* CreateEnvoySink(::System::MarshalByRefObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATEENVOYSINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATEENVOYSINK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchToContext = ::System::Runtime::Remoting::Contexts::Context* (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_SwitchToContext { static constexpr ::std::uintptr_t rva = 0x1E294520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToContext"; using Fn = Fn_SwitchToContext; };
    static ::System::Runtime::Remoting::Contexts::Context* SwitchToContext(::System::Runtime::Remoting::Contexts::Context* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SWITCHTOCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SWITCHTOCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateNewContext = ::System::Runtime::Remoting::Contexts::Context* (*)(::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*);
    struct Hook_CreateNewContext { static constexpr ::std::uintptr_t rva = 0x1E294480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewContext"; using Fn = Fn_CreateNewContext; };
    static ::System::Runtime::Remoting::Contexts::Context* CreateNewContext(::System::Runtime::Remoting::Activation::IConstructionCallMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATENEWCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_CREATENEWCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoCallBack = ::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::CrossContextDelegate*, const ::MethodInfo*);
    struct Hook_DoCallBack { static constexpr ::std::uintptr_t rva = 0x1E2A2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCallBack"; using Fn = Fn_DoCallBack; };
    ::System::Void DoCallBack(::System::Runtime::Remoting::Contexts::CrossContextDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_DOCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::CrossContextDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_DOCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MyLocalStore = ::System::LocalDataStore* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MyLocalStore { static constexpr ::std::uintptr_t rva = 0x1E2A2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MyLocalStore"; using Fn = Fn_get_MyLocalStore; };
    ::System::LocalDataStore* get_MyLocalStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_MYLOCALSTORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStore* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GET_MYLOCALSTORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AllocateDataSlot = ::System::LocalDataStoreSlot* (*)(const ::MethodInfo*);
    struct Hook_AllocateDataSlot { static constexpr ::std::uintptr_t rva = 0x1E2A27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateDataSlot"; using Fn = Fn_AllocateDataSlot; };
    static ::System::LocalDataStoreSlot* AllocateDataSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_ALLOCATEDATASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreSlot* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_ALLOCATEDATASLOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AllocateNamedDataSlot = ::System::LocalDataStoreSlot* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AllocateNamedDataSlot { static constexpr ::std::uintptr_t rva = 0x1E2A2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateNamedDataSlot"; using Fn = Fn_AllocateNamedDataSlot; };
    static ::System::LocalDataStoreSlot* AllocateNamedDataSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_ALLOCATENAMEDDATASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreSlot* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_ALLOCATENAMEDDATASLOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FreeNamedDataSlot = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FreeNamedDataSlot { static constexpr ::std::uintptr_t rva = 0x1E2A28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeNamedDataSlot"; using Fn = Fn_FreeNamedDataSlot; };
    static ::System::Void FreeNamedDataSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FREENAMEDDATASLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_FREENAMEDDATASLOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNamedDataSlot = ::System::LocalDataStoreSlot* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNamedDataSlot { static constexpr ::std::uintptr_t rva = 0x1E2A2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNamedDataSlot"; using Fn = Fn_GetNamedDataSlot; };
    static ::System::LocalDataStoreSlot* GetNamedDataSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETNAMEDDATASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreSlot* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETNAMEDDATASLOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetData = ::Il2CppObject* (*)(::System::LocalDataStoreSlot*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E2A29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::Il2CppObject* GetData(::System::LocalDataStoreSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::LocalDataStoreSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(::System::LocalDataStoreSlot*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x1E2A2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    static ::System::Void SetData(::System::LocalDataStoreSlot* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::LocalDataStoreSlot*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_CONTEXT_SETDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Context) == 0x58, "Context size mismatch");
static_assert(offsetof(Context, domain_id) == 0x10, "Context.domain_id offset mismatch");
static_assert(offsetof(Context, context_id) == 0x14, "Context.context_id offset mismatch");
static_assert(offsetof(Context, static_data) == 0x18, "Context.static_data offset mismatch");
static_assert(offsetof(Context, data) == 0x20, "Context.data offset mismatch");
static_assert(offsetof(Context, server_context_sink_chain) == 0x28, "Context.server_context_sink_chain offset mismatch");
static_assert(offsetof(Context, client_context_sink_chain) == 0x30, "Context.client_context_sink_chain offset mismatch");
static_assert(offsetof(Context, context_properties) == 0x38, "Context.context_properties offset mismatch");
static_assert(offsetof(Context, _localDataStore) == 0x40, "Context._localDataStore offset mismatch");
static_assert(offsetof(Context, context_dynamic_properties) == 0x48, "Context.context_dynamic_properties offset mismatch");
static_assert(offsetof(Context, callback_object) == 0x50, "Context.callback_object offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
