#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2B1B60)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_DATASTORE_OFFSET UNITYSDK_OFFSET(0x1E2B1490)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_HOSTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2B1500)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_SET_HOSTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2B1510)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_HASUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E2B1520)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_FREENAMEDDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E2AD250)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_CREATECOPY_OFFSET UNITYSDK_OFFSET(0x1E2B15B0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct IllogicalCallContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1291u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Datastore = 0x10u;
    static constexpr ::std::size_t kField_m_HostContext = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2B1B60u;
    static constexpr ::std::uintptr_t kRva_get_Datastore = 0x1E2B1490u;
    static constexpr ::std::uintptr_t kRva_get_HostContext = 0x1E2B1500u;
    static constexpr ::std::uintptr_t kRva_set_HostContext = 0x1E2B1510u;
    static constexpr ::std::uintptr_t kRva_get_HasUserData = 0x1E2B1520u;
    static constexpr ::std::uintptr_t kRva_FreeNamedDataSlot = 0x1E2AD250u;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0x1E2B15B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IllogicalCallContext_TypeDefinitionIndex = 1291u;
#pragma pack(push, 1)
class IllogicalCallContext : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* m_Datastore; // 0x10
    ::Il2CppObject* m_HostContext; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2B1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Datastore = ::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Datastore { static constexpr ::std::uintptr_t rva = 0x1E2B1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Datastore"; using Fn = Fn_get_Datastore; };
    ::System::Collections::Hashtable* get_Datastore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_DATASTORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_DATASTORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HostContext = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HostContext { static constexpr ::std::uintptr_t rva = 0x1E2B1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HostContext"; using Fn = Fn_get_HostContext; };
    ::Il2CppObject* get_HostContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_HOSTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_HOSTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HostContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HostContext { static constexpr ::std::uintptr_t rva = 0x1E2B1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HostContext"; using Fn = Fn_set_HostContext; };
    ::System::Void set_HostContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_SET_HOSTCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_SET_HOSTCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasUserData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUserData { static constexpr ::std::uintptr_t rva = 0x1E2B1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUserData"; using Fn = Fn_get_HasUserData; };
    ::System::Boolean get_HasUserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_HASUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_GET_HASUSERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FreeNamedDataSlot = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FreeNamedDataSlot { static constexpr ::std::uintptr_t rva = 0x1E2AD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeNamedDataSlot"; using Fn = Fn_FreeNamedDataSlot; };
    ::System::Void FreeNamedDataSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_FREENAMEDDATASLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_FREENAMEDDATASLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateCopy = ::System::Runtime::Remoting::Messaging::IllogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0x1E2B15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    ::System::Runtime::Remoting::Messaging::IllogicalCallContext* CreateCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IllogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ILLOGICALCALLCONTEXT_CREATECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IllogicalCallContext) == 0x20, "IllogicalCallContext size mismatch");
static_assert(offsetof(IllogicalCallContext, m_Datastore) == 0x10, "IllogicalCallContext.m_Datastore offset mismatch");
static_assert(offsetof(IllogicalCallContext, m_HostContext) == 0x18, "IllogicalCallContext.m_HostContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
