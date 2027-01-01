#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/wr/WriteMessageThread__State.h"

#define HDG_WRITEMESSAGETHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C7230)
#define HDG_WRITEMESSAGETHREAD_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB8C7A00)
#define HDG_WRITEMESSAGETHREAD_STOP_OFFSET UNITYSDK_OFFSET(0xB8C6A70)
#define HDG_WRITEMESSAGETHREAD_ENQUEUEMESSAGE_OFFSET UNITYSDK_OFFSET(0xB8C4D30)
#define HDG_WRITEMESSAGETHREAD_THREADFUNC_OFFSET UNITYSDK_OFFSET(0xB8D2170)
#define HDG_WRITEMESSAGETHREAD_ONIDLE_OFFSET UNITYSDK_OFFSET(0xB8D2250)
#define HDG_WRITEMESSAGETHREAD_ONWRITING_OFFSET UNITYSDK_OFFSET(0xB8D23F0)
#define HDG_WRITEMESSAGETHREAD_ONLOSTCONNECTION_OFFSET UNITYSDK_OFFSET(0xB8D2D30)

namespace Hdg {
namespace offsets {
struct WriteMessageThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48821u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_event = 0x10u;
    static constexpr ::std::size_t kField_m_name = 0x18u;
    static constexpr ::std::size_t kField_m_writer = 0x20u;
    static constexpr ::std::size_t kField_m_stateDelegates = 0x28u;
    static constexpr ::std::size_t kField_m_stream = 0x30u;
    static constexpr ::std::size_t kField_m_thread = 0x38u;
    static constexpr ::std::size_t kField_m_messageQueue = 0x40u;
    static constexpr ::std::size_t kField_m_currentMessage = 0x48u;
    static constexpr ::std::size_t kField_m_run = 0x50u;
    static constexpr ::std::size_t kField_m_state = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C7230u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0xB8C7A00u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB8C6A70u;
    static constexpr ::std::uintptr_t kRva_EnqueueMessage = 0xB8C4D30u;
    static constexpr ::std::uintptr_t kRva_ThreadFunc = 0xB8D2170u;
    static constexpr ::std::uintptr_t kRva_OnIdle = 0xB8D2250u;
    static constexpr ::std::uintptr_t kRva_OnWriting = 0xB8D23F0u;
    static constexpr ::std::uintptr_t kRva_OnLostConnection = 0xB8D2D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WriteMessageThread_TypeDefinitionIndex = 48821u;
#pragma pack(push, 1)
class WriteMessageThread : public ::Il2CppObject {
public:
    using State = ::Hdg::WriteMessageThread__State;
    ::System::Threading::AutoResetEvent* m_event; // 0x10
    ::System::String* m_name; // 0x18
    ::System::IO::BinaryWriter* m_writer; // 0x20
    ::Il2CppArray<::System::Action*>* m_stateDelegates; // 0x28
    ::System::IO::Stream* m_stream; // 0x30
    ::System::Threading::Thread* m_thread; // 0x38
    ::Il2CppObject* m_messageQueue; // 0x40
    ::Hdg::rdtTcpMessage* m_currentMessage; // 0x48
    ::System::Boolean m_run; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::Hdg::WriteMessageThread__State m_state; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0xB8C7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB8C6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnqueueMessage = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_EnqueueMessage { static constexpr ::std::uintptr_t rva = 0xB8C4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueMessage"; using Fn = Fn_EnqueueMessage; };
    ::System::Void EnqueueMessage(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_ENQUEUEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_ENQUEUEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThreadFunc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThreadFunc { static constexpr ::std::uintptr_t rva = 0xB8D2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadFunc"; using Fn = Fn_ThreadFunc; };
    ::System::Void ThreadFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_THREADFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_THREADFUNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnIdle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnIdle { static constexpr ::std::uintptr_t rva = 0xB8D2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnIdle"; using Fn = Fn_OnIdle; };
    ::System::Void OnIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_ONIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_ONIDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWriting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWriting { static constexpr ::std::uintptr_t rva = 0xB8D23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWriting"; using Fn = Fn_OnWriting; };
    ::System::Void OnWriting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_ONWRITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_ONWRITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLostConnection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostConnection { static constexpr ::std::uintptr_t rva = 0xB8D2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLostConnection"; using Fn = Fn_OnLostConnection; };
    ::System::Void OnLostConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_WRITEMESSAGETHREAD_ONLOSTCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_WRITEMESSAGETHREAD_ONLOSTCONNECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WriteMessageThread) == 0x58, "WriteMessageThread size mismatch");
static_assert(offsetof(WriteMessageThread, m_event) == 0x10, "WriteMessageThread.m_event offset mismatch");
static_assert(offsetof(WriteMessageThread, m_name) == 0x18, "WriteMessageThread.m_name offset mismatch");
static_assert(offsetof(WriteMessageThread, m_writer) == 0x20, "WriteMessageThread.m_writer offset mismatch");
static_assert(offsetof(WriteMessageThread, m_stateDelegates) == 0x28, "WriteMessageThread.m_stateDelegates offset mismatch");
static_assert(offsetof(WriteMessageThread, m_stream) == 0x30, "WriteMessageThread.m_stream offset mismatch");
static_assert(offsetof(WriteMessageThread, m_thread) == 0x38, "WriteMessageThread.m_thread offset mismatch");
static_assert(offsetof(WriteMessageThread, m_messageQueue) == 0x40, "WriteMessageThread.m_messageQueue offset mismatch");
static_assert(offsetof(WriteMessageThread, m_currentMessage) == 0x48, "WriteMessageThread.m_currentMessage offset mismatch");
static_assert(offsetof(WriteMessageThread, m_run) == 0x50, "WriteMessageThread.m_run offset mismatch");
static_assert(offsetof(WriteMessageThread, m_state) == 0x54, "WriteMessageThread.m_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
