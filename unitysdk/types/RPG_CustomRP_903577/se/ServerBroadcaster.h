#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SERVERBROADCASTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC842D0)
#define RPG_CUSTOMRP_SERVERBROADCASTER_STOP_OFFSET UNITYSDK_OFFSET(0x1EC84670)
#define RPG_CUSTOMRP_SERVERBROADCASTER_THREADFUNC_OFFSET UNITYSDK_OFFSET(0x1EC846A0)

namespace RPG::CustomRP {
namespace offsets {
struct ServerBroadcaster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39510u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__thread = 0x10u;
    static constexpr ::std::size_t kField__bw = 0x18u;
    static constexpr ::std::size_t kField__ms = 0x20u;
    static constexpr ::std::size_t kField__message = 0x28u;
    static constexpr ::std::size_t kField__udpClient = 0x30u;
    static constexpr ::std::size_t kField__isRun = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC842D0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1EC84670u;
    static constexpr ::std::uintptr_t kRva_m_ThreadFunc = 0x1EC846A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerBroadcaster_TypeDefinitionIndex = 39510u;
#pragma pack(push, 1)
class ServerBroadcaster : public ::Il2CppObject {
public:
    ::System::Threading::Thread* _thread; // 0x10
    ::System::IO::BinaryWriter* _bw; // 0x18
    ::System::IO::MemoryStream* _ms; // 0x20
    ::RPG::CustomRP::RPUdpMessageHello* _message; // 0x28
    ::System::Net::Sockets::UdpClient* _udpClient; // 0x30
    ::System::Boolean _isRun; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC842D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SERVERBROADCASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SERVERBROADCASTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1EC84670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SERVERBROADCASTER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SERVERBROADCASTER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ThreadFunc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ThreadFunc { static constexpr ::std::uintptr_t rva = 0x1EC846A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ThreadFunc"; using Fn = Fn_m_ThreadFunc; };
    ::System::Void m_ThreadFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SERVERBROADCASTER_THREADFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SERVERBROADCASTER_THREADFUNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerBroadcaster) == 0x40, "ServerBroadcaster size mismatch");
static_assert(offsetof(ServerBroadcaster, _thread) == 0x10, "ServerBroadcaster._thread offset mismatch");
static_assert(offsetof(ServerBroadcaster, _bw) == 0x18, "ServerBroadcaster._bw offset mismatch");
static_assert(offsetof(ServerBroadcaster, _ms) == 0x20, "ServerBroadcaster._ms offset mismatch");
static_assert(offsetof(ServerBroadcaster, _message) == 0x28, "ServerBroadcaster._message offset mismatch");
static_assert(offsetof(ServerBroadcaster, _udpClient) == 0x30, "ServerBroadcaster._udpClient offset mismatch");
static_assert(offsetof(ServerBroadcaster, _isRun) == 0x38, "ServerBroadcaster._isRun offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
