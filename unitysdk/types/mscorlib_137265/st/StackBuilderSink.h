#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2BD5D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_SYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2BD630)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_ASYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2BF7E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_EXECUTEASYNCMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2BF940)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_CHECKPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E2BD6E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_ASYNCPROCESSMESSAGE_B_4_0_OFFSET UNITYSDK_OFFSET(0x1E2BFBC0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct StackBuilderSink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1337u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rp = 0x10u;
    static constexpr ::std::size_t kField__target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2BD5D0u;
    static constexpr ::std::uintptr_t kRva_SyncProcessMessage = 0x1E2BD630u;
    static constexpr int kSlot_SyncProcessMessage = 4;
    static constexpr ::std::uintptr_t kRva_AsyncProcessMessage = 0x1E2BF7E0u;
    static constexpr int kSlot_AsyncProcessMessage = 5;
    static constexpr ::std::uintptr_t kRva_ExecuteAsyncMessage = 0x1E2BF940u;
    static constexpr ::std::uintptr_t kRva_CheckParameters = 0x1E2BD6E0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncProcessMessage_b_u_4_0 = 0x1E2BFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackBuilderSink_TypeDefinitionIndex = 1337u;
#pragma pack(push, 1)
class StackBuilderSink : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Proxies::RealProxy* _rp; // 0x10
    ::System::MarshalByRefObject* _target; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::MarshalByRefObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2BD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::MarshalByRefObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::MarshalByRefObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_SyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E2BD630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncProcessMessage"; using Fn = Fn_SyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessage* SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_SYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_SYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessage* CallVirtual_SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessage*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AsyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook_AsyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E2BF7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AsyncProcessMessage"; using Fn = Fn_AsyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_ASYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_ASYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* CallVirtual_AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageCtrl*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ExecuteAsyncMessage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExecuteAsyncMessage { static constexpr ::std::uintptr_t rva = 0x1E2BF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteAsyncMessage"; using Fn = Fn_ExecuteAsyncMessage; };
    ::System::Void ExecuteAsyncMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_EXECUTEASYNCMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_EXECUTEASYNCMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckParameters = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_CheckParameters { static constexpr ::std::uintptr_t rva = 0x1E2BD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckParameters"; using Fn = Fn_CheckParameters; };
    ::System::Void CheckParameters(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_CHECKPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_CHECKPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncProcessMessage_b_u_4_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AsyncProcessMessage_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1E2BFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncProcessMessage>b__4_0"; using Fn = Fn_m_AsyncProcessMessage_b_u_4_0; };
    ::System::Void m_AsyncProcessMessage_b_u_4_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_ASYNCPROCESSMESSAGE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_STACKBUILDERSINK_ASYNCPROCESSMESSAGE_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackBuilderSink) == 0x20, "StackBuilderSink size mismatch");
static_assert(offsetof(StackBuilderSink, _rp) == 0x10, "StackBuilderSink._rp offset mismatch");
static_assert(offsetof(StackBuilderSink, _target) == 0x18, "StackBuilderSink._target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
