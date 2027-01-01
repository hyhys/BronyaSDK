#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/re/ReadMessageThread__State.h"

#define HDG_READMESSAGETHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C17C0)
#define HDG_READMESSAGETHREAD_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB8C17B0)
#define HDG_READMESSAGETHREAD_STOP_OFFSET UNITYSDK_OFFSET(0xB8C19B0)
#define HDG_READMESSAGETHREAD_THREADFUNC_OFFSET UNITYSDK_OFFSET(0xB8C19E0)
#define HDG_READMESSAGETHREAD_ONREADING_OFFSET UNITYSDK_OFFSET(0xB8C1B00)
#define HDG_READMESSAGETHREAD_ONLOSTCONNECTION_OFFSET UNITYSDK_OFFSET(0xB8C2BB0)

namespace Hdg {
namespace offsets {
struct ReadMessageThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48811u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_callback = 0x10u;
    static constexpr ::std::size_t kField_m_dispatcher = 0x18u;
    static constexpr ::std::size_t kField_m_stateDelegates = 0x20u;
    static constexpr ::std::size_t kField_m_reader = 0x28u;
    static constexpr ::std::size_t kField_m_name = 0x30u;
    static constexpr ::std::size_t kField_m_stream = 0x38u;
    static constexpr ::std::size_t kField_m_thread = 0x40u;
    static constexpr ::std::size_t kField_m_run = 0x48u;
    static constexpr ::std::size_t kField_m_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C17C0u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0xB8C17B0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB8C19B0u;
    static constexpr ::std::uintptr_t kRva_ThreadFunc = 0xB8C19E0u;
    static constexpr ::std::uintptr_t kRva_OnReading = 0xB8C1B00u;
    static constexpr ::std::uintptr_t kRva_OnLostConnection = 0xB8C2BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadMessageThread_TypeDefinitionIndex = 48811u;
#pragma pack(push, 1)
class ReadMessageThread : public ::Il2CppObject {
public:
    using State = ::Hdg::ReadMessageThread__State;
    using u_u_c_u_DisplayClass15_0 = ::Hdg::ReadMessageThread__u_u_c_u_DisplayClass15_0;
    ::Il2CppObject* m_callback; // 0x10
    ::Hdg::rdtDispatcher* m_dispatcher; // 0x18
    ::Il2CppArray<::System::Action*>* m_stateDelegates; // 0x20
    ::System::IO::BinaryReader* m_reader; // 0x28
    ::System::String* m_name; // 0x30
    ::System::IO::Stream* m_stream; // 0x38
    ::System::Threading::Thread* m_thread; // 0x40
    ::System::Boolean m_run; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::Hdg::ReadMessageThread__State m_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::Hdg::rdtDispatcher*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::Hdg::rdtDispatcher* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_READMESSAGETHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Hdg::rdtDispatcher*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_READMESSAGETHREAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0xB8C17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_READMESSAGETHREAD_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_READMESSAGETHREAD_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB8C19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_READMESSAGETHREAD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_READMESSAGETHREAD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThreadFunc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThreadFunc { static constexpr ::std::uintptr_t rva = 0xB8C19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadFunc"; using Fn = Fn_ThreadFunc; };
    ::System::Void ThreadFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_READMESSAGETHREAD_THREADFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_READMESSAGETHREAD_THREADFUNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReading { static constexpr ::std::uintptr_t rva = 0xB8C1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReading"; using Fn = Fn_OnReading; };
    ::System::Void OnReading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_READMESSAGETHREAD_ONREADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_READMESSAGETHREAD_ONREADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLostConnection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostConnection { static constexpr ::std::uintptr_t rva = 0xB8C2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLostConnection"; using Fn = Fn_OnLostConnection; };
    ::System::Void OnLostConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_READMESSAGETHREAD_ONLOSTCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_READMESSAGETHREAD_ONLOSTCONNECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReadMessageThread) == 0x50, "ReadMessageThread size mismatch");
static_assert(offsetof(ReadMessageThread, m_callback) == 0x10, "ReadMessageThread.m_callback offset mismatch");
static_assert(offsetof(ReadMessageThread, m_dispatcher) == 0x18, "ReadMessageThread.m_dispatcher offset mismatch");
static_assert(offsetof(ReadMessageThread, m_stateDelegates) == 0x20, "ReadMessageThread.m_stateDelegates offset mismatch");
static_assert(offsetof(ReadMessageThread, m_reader) == 0x28, "ReadMessageThread.m_reader offset mismatch");
static_assert(offsetof(ReadMessageThread, m_name) == 0x30, "ReadMessageThread.m_name offset mismatch");
static_assert(offsetof(ReadMessageThread, m_stream) == 0x38, "ReadMessageThread.m_stream offset mismatch");
static_assert(offsetof(ReadMessageThread, m_thread) == 0x40, "ReadMessageThread.m_thread offset mismatch");
static_assert(offsetof(ReadMessageThread, m_run) == 0x48, "ReadMessageThread.m_run offset mismatch");
static_assert(offsetof(ReadMessageThread, m_state) == 0x4C, "ReadMessageThread.m_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
