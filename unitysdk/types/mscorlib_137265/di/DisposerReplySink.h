#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A35F0)
#define SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_SYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A3600)
#define SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_ASYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A3820)

namespace System::Runtime::Remoting {
namespace offsets {
struct DisposerReplySink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1224u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disposable = 0x10u;
    static constexpr ::std::size_t kField__next = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A35F0u;
    static constexpr ::std::uintptr_t kRva_SyncProcessMessage = 0x1E2A3600u;
    static constexpr int kSlot_SyncProcessMessage = 4;
    static constexpr ::std::uintptr_t kRva_AsyncProcessMessage = 0x1E2A3820u;
    static constexpr int kSlot_AsyncProcessMessage = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisposerReplySink_TypeDefinitionIndex = 1224u;
#pragma pack(push, 1)
class DisposerReplySink : public ::Il2CppObject {
public:
    ::System::IDisposable* _disposable; // 0x10
    ::System::Runtime::Remoting::Messaging::IMessageSink* _next; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageSink*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMessageSink* a1, ::System::IDisposable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageSink*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_SyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E2A3600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncProcessMessage"; using Fn = Fn_SyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessage* SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_SYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_SYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessage* CallVirtual_SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessage*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AsyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook_AsyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E2A3820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AsyncProcessMessage"; using Fn = Fn_AsyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_ASYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_DISPOSERREPLYSINK_ASYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* CallVirtual_AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageCtrl*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisposerReplySink) == 0x20, "DisposerReplySink size mismatch");
static_assert(offsetof(DisposerReplySink, _disposable) == 0x10, "DisposerReplySink._disposable offset mismatch");
static_assert(offsetof(DisposerReplySink, _next) == 0x18, "DisposerReplySink._next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
