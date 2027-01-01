#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cr/CrossAppDomainSink__ProcessMessageRes.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29B160)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E29B9D0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_GETSINK_OFFSET UNITYSDK_OFFSET(0x1E29AC70)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_GET_TARGETDOMAINID_OFFSET UNITYSDK_OFFSET(0x1E29B170)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_PROCESSMESSAGEINDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E29B180)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_SYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E29B2E0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_ASYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E29B730)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_SENDASYNCMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E29B7E0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_ASYNCPROCESSMESSAGE_B_10_0_OFFSET UNITYSDK_OFFSET(0x1E29BAB0)

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct CrossAppDomainSink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1265u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__domainID = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_sinks = 0x1C890u;
    static constexpr ::std::uint32_t kStatic_processMessageMethod = 0x1C898u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29B160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E29B9D0u;
    static constexpr ::std::uintptr_t kRva_GetSink = 0x1E29AC70u;
    static constexpr ::std::uintptr_t kRva_get_TargetDomainId = 0x1E29B170u;
    static constexpr ::std::uintptr_t kRva_ProcessMessageInDomain = 0x1E29B180u;
    static constexpr ::std::uintptr_t kRva_SyncProcessMessage = 0x1E29B2E0u;
    static constexpr int kSlot_SyncProcessMessage = 6;
    static constexpr ::std::uintptr_t kRva_AsyncProcessMessage = 0x1E29B730u;
    static constexpr int kSlot_AsyncProcessMessage = 7;
    static constexpr ::std::uintptr_t kRva_SendAsyncMessage = 0x1E29B7E0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncProcessMessage_b_u_10_0 = 0x1E29BAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrossAppDomainSink_TypeDefinitionIndex = 1265u;
#pragma pack(push, 1)
class CrossAppDomainSink : public ::Il2CppObject {
public:
    using ProcessMessageRes = ::System::Runtime::Remoting::Channels::CrossAppDomainSink__ProcessMessageRes;
    ::System::Int32 _domainID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_s_sinks() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(CrossAppDomainSink_TypeDefinitionIndex, 0x1C890u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_processMessageMethod() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(CrossAppDomainSink_TypeDefinitionIndex, 0x1C898u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E29B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSink = ::System::Runtime::Remoting::Channels::CrossAppDomainSink* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetSink { static constexpr ::std::uintptr_t rva = 0x1E29AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSink"; using Fn = Fn_GetSink; };
    static ::System::Runtime::Remoting::Channels::CrossAppDomainSink* GetSink(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_GETSINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Channels::CrossAppDomainSink* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_GETSINK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TargetDomainId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetDomainId { static constexpr ::std::uintptr_t rva = 0x1E29B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetDomainId"; using Fn = Fn_get_TargetDomainId; };
    ::System::Int32 get_TargetDomainId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_GET_TARGETDOMAINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_GET_TARGETDOMAINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessMessageInDomain = ::System::Runtime::Remoting::Channels::CrossAppDomainSink__ProcessMessageRes (*)(::Il2CppArray<::System::Byte>*, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage*, const ::MethodInfo*);
    struct Hook_ProcessMessageInDomain { static constexpr ::std::uintptr_t rva = 0x1E29B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMessageInDomain"; using Fn = Fn_ProcessMessageInDomain; };
    static ::System::Runtime::Remoting::Channels::CrossAppDomainSink__ProcessMessageRes ProcessMessageInDomain(::Il2CppArray<::System::Byte>* a1, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_PROCESSMESSAGEINDOMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Channels::CrossAppDomainSink__ProcessMessageRes (*)(::Il2CppArray<::System::Byte>*, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_PROCESSMESSAGEINDOMAIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_SyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E29B2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SyncProcessMessage"; using Fn = Fn_SyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessage* SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_SYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_SYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessage* CallVirtual_SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessage*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AsyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook_AsyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E29B730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AsyncProcessMessage"; using Fn = Fn_AsyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_ASYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_ASYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* CallVirtual_AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageCtrl*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_SendAsyncMessage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendAsyncMessage { static constexpr ::std::uintptr_t rva = 0x1E29B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAsyncMessage"; using Fn = Fn_SendAsyncMessage; };
    ::System::Void SendAsyncMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_SENDASYNCMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_SENDASYNCMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncProcessMessage_b_u_10_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AsyncProcessMessage_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1E29BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncProcessMessage>b__10_0"; using Fn = Fn_m_AsyncProcessMessage_b_u_10_0; };
    ::System::Void m_AsyncProcessMessage_b_u_10_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_ASYNCPROCESSMESSAGE_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINSINK_ASYNCPROCESSMESSAGE_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrossAppDomainSink) == 0x18, "CrossAppDomainSink size mismatch");
static_assert(offsetof(CrossAppDomainSink, _domainID) == 0x10, "CrossAppDomainSink._domainID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
