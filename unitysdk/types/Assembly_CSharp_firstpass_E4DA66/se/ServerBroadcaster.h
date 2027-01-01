#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_SERVERBROADCASTER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C6180)
#define HDG_SERVERBROADCASTER_STOP_OFFSET UNITYSDK_OFFSET(0xB8C5DC0)
#define HDG_SERVERBROADCASTER_THREADFUNC_OFFSET UNITYSDK_OFFSET(0xB8D16F0)

namespace Hdg {
namespace offsets {
struct ServerBroadcaster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48819u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_message = 0x10u;
    static constexpr ::std::size_t kField_m_thread = 0x18u;
    static constexpr ::std::size_t kField_m_run = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C6180u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB8C5DC0u;
    static constexpr ::std::uintptr_t kRva_ThreadFunc = 0xB8D16F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerBroadcaster_TypeDefinitionIndex = 48819u;
#pragma pack(push, 1)
class ServerBroadcaster : public ::Il2CppObject {
public:
    ::Hdg::rdtUdpMessageHello* m_message; // 0x10
    ::System::Threading::Thread* m_thread; // 0x18
    ::System::Boolean m_run; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERVERBROADCASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERVERBROADCASTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB8C5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERVERBROADCASTER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERVERBROADCASTER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThreadFunc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThreadFunc { static constexpr ::std::uintptr_t rva = 0xB8D16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadFunc"; using Fn = Fn_ThreadFunc; };
    ::System::Void ThreadFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERVERBROADCASTER_THREADFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERVERBROADCASTER_THREADFUNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerBroadcaster) == 0x28, "ServerBroadcaster size mismatch");
static_assert(offsetof(ServerBroadcaster, m_message) == 0x10, "ServerBroadcaster.m_message offset mismatch");
static_assert(offsetof(ServerBroadcaster, m_thread) == 0x18, "ServerBroadcaster.m_thread offset mismatch");
static_assert(offsetof(ServerBroadcaster, m_run) == 0x20, "ServerBroadcaster.m_run offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
