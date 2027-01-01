#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_PACKETRESPONSECALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__PacketResponseCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequestID = 0x0u;
    static constexpr ::std::size_t kField_TimeoutTimer = 0x8u;
    static constexpr ::std::size_t kField_Callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__PacketResponseCallback_TypeDefinitionIndex = 48246u;
#pragma pack(push, 1)
struct SecurityTunnel__PacketResponseCallback {
    ::System::UInt64 RequestID; // 0x0
    ::System::Timers::Timer* TimeoutTimer; // 0x8
    ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* Callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::Timers::Timer*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::Timers::Timer* a2, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETRESPONSECALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Timers::Timer*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETRESPONSECALLBACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__PacketResponseCallback) == 0x18, "SecurityTunnel__PacketResponseCallback size mismatch");
static_assert(offsetof(SecurityTunnel__PacketResponseCallback, RequestID) == 0x0, "SecurityTunnel__PacketResponseCallback.RequestID offset mismatch");
static_assert(offsetof(SecurityTunnel__PacketResponseCallback, TimeoutTimer) == 0x8, "SecurityTunnel__PacketResponseCallback.TimeoutTimer offset mismatch");
static_assert(offsetof(SecurityTunnel__PacketResponseCallback, Callback) == 0x10, "SecurityTunnel__PacketResponseCallback.Callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
