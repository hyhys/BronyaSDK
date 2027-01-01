#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9EAE90)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_IS_OFFSET UNITYSDK_OFFSET(0xB550)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__PacketFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48242u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FlagCode = 0x0u;
    static constexpr ::std::uint32_t kStatic_Request = 0x45E0u;
    static constexpr ::std::uint32_t kStatic_Response = 0x45E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9EAE90u;
    static constexpr ::std::uintptr_t kRva_Is = 0xB550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__PacketFlag_TypeDefinitionIndex = 48242u;
#pragma pack(push, 1)
struct SecurityTunnel__PacketFlag {
    ::System::UInt32 FlagCode; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketFlag* StaticGet_Request() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketFlag*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketFlag_TypeDefinitionIndex, 0x45E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketFlag* StaticGet_Response() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketFlag*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketFlag_TypeDefinitionIndex, 0x45E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9EAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Is = ::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, const ::MethodInfo*);
    struct Hook_Is { static constexpr ::std::uintptr_t rva = 0xB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Is"; using Fn = Fn_Is; };
    ::System::Boolean Is(::MiHoYo::SDK::SecurityTunnel__PacketFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_IS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETFLAG_IS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__PacketFlag) == 0x4, "SecurityTunnel__PacketFlag size mismatch");
static_assert(offsetof(SecurityTunnel__PacketFlag, FlagCode) == 0x0, "SecurityTunnel__PacketFlag.FlagCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
