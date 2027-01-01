#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_ASYNCREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x1E296200)

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct AsyncRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1268u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MsgRequest = 0x10u;
    static constexpr ::std::size_t kField_ReplySink = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E296200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncRequest_TypeDefinitionIndex = 1268u;
#pragma pack(push, 1)
class AsyncRequest : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Messaging::IMessage* MsgRequest; // 0x10
    ::System::Runtime::Remoting::Messaging::IMessageSink* ReplySink; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E296200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_ASYNCREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_ASYNCREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncRequest) == 0x20, "AsyncRequest size mismatch");
static_assert(offsetof(AsyncRequest, MsgRequest) == 0x10, "AsyncRequest.MsgRequest offset mismatch");
static_assert(offsetof(AsyncRequest, ReplySink) == 0x18, "AsyncRequest.ReplySink offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
