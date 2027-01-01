#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2B1B70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2B1B80)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2B3CC0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2B2010)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CLONE_OFFSET UNITYSDK_OFFSET(0x1E2B2780)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_MERGE_OFFSET UNITYSDK_OFFSET(0x1E2B3640)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_HASINFO_OFFSET UNITYSDK_OFFSET(0x1E2ABAB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_HASUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E2B26F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_DATASTORE_OFFSET UNITYSDK_OFFSET(0x1E2B1FA0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E2B3BE0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_SETDATA_OFFSET UNITYSDK_OFFSET(0x1E2AD330)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct LogicalCallContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1292u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Datastore = 0x10u;
    static constexpr ::std::size_t kField_m_SecurityData = 0x18u;
    static constexpr ::std::size_t kField_m_HostContext = 0x20u;
    static constexpr ::std::size_t kField__recvHeaders = 0x28u;
    static constexpr ::std::size_t kField__sendHeaders = 0x30u;
    static constexpr ::std::size_t kField_m_RemotingData = 0x38u;
    static constexpr ::std::size_t kField_m_IsCorrelationMgr = 0x40u;
    static constexpr ::std::uint32_t kStatic_s_callContextType = 0x1D3E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2B1B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2B1B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2B3CC0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2B2010u;
    static constexpr int kSlot_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E2B2780u;
    static constexpr int kSlot_Clone = 5;
    static constexpr ::std::uintptr_t kRva_Merge = 0x1E2B3640u;
    static constexpr ::std::uintptr_t kRva_get_HasInfo = 0x1E2ABAB0u;
    static constexpr ::std::uintptr_t kRva_get_HasUserData = 0x1E2B26F0u;
    static constexpr ::std::uintptr_t kRva_get_Datastore = 0x1E2B1FA0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E2B3BE0u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x1E2AD330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LogicalCallContext_TypeDefinitionIndex = 1292u;
#pragma pack(push, 1)
class LogicalCallContext : public ::Il2CppObject {
public:
    using Reader = ::System::Runtime::Remoting::Messaging::LogicalCallContext__Reader;
    ::System::Collections::Hashtable* m_Datastore; // 0x10
    ::System::Runtime::Remoting::Messaging::CallContextSecurityData* m_SecurityData; // 0x18
    ::Il2CppObject* m_HostContext; // 0x20
    ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* _recvHeaders; // 0x28
    ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* _sendHeaders; // 0x30
    ::System::Runtime::Remoting::Messaging::CallContextRemotingData* m_RemotingData; // 0x38
    ::System::Boolean m_IsCorrelationMgr; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_s_callContextType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(LogicalCallContext_TypeDefinitionIndex, 0x1D3E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2B1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2B1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2B3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2B2010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E2B2780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Merge = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*);
    struct Hook_Merge { static constexpr ::std::uintptr_t rva = 0x1E2B3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Merge"; using Fn = Fn_Merge; };
    ::System::Void Merge(::System::Runtime::Remoting::Messaging::LogicalCallContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_MERGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_MERGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInfo { static constexpr ::std::uintptr_t rva = 0x1E2ABAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInfo"; using Fn = Fn_get_HasInfo; };
    ::System::Boolean get_HasInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_HASINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_HASINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUserData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUserData { static constexpr ::std::uintptr_t rva = 0x1E2B26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUserData"; using Fn = Fn_get_HasUserData; };
    ::System::Boolean get_HasUserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_HASUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_HASUSERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Datastore = ::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Datastore { static constexpr ::std::uintptr_t rva = 0x1E2B1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Datastore"; using Fn = Fn_get_Datastore; };
    ::System::Collections::Hashtable* get_Datastore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_DATASTORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GET_DATASTORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E2B3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::Il2CppObject* GetData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x1E2AD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_LOGICALCALLCONTEXT_SETDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LogicalCallContext) == 0x48, "LogicalCallContext size mismatch");
static_assert(offsetof(LogicalCallContext, m_Datastore) == 0x10, "LogicalCallContext.m_Datastore offset mismatch");
static_assert(offsetof(LogicalCallContext, m_SecurityData) == 0x18, "LogicalCallContext.m_SecurityData offset mismatch");
static_assert(offsetof(LogicalCallContext, m_HostContext) == 0x20, "LogicalCallContext.m_HostContext offset mismatch");
static_assert(offsetof(LogicalCallContext, _recvHeaders) == 0x28, "LogicalCallContext._recvHeaders offset mismatch");
static_assert(offsetof(LogicalCallContext, _sendHeaders) == 0x30, "LogicalCallContext._sendHeaders offset mismatch");
static_assert(offsetof(LogicalCallContext, m_RemotingData) == 0x38, "LogicalCallContext.m_RemotingData offset mismatch");
static_assert(offsetof(LogicalCallContext, m_IsCorrelationMgr) == 0x40, "LogicalCallContext.m_IsCorrelationMgr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
