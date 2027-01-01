#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9EAE50)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_IS_OFFSET UNITYSDK_OFFSET(0xB550)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__PacketCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommandCode = 0x0u;
    static constexpr ::std::uint32_t kStatic_SecureMessage = 0x45F0u;
    static constexpr ::std::uint32_t kStatic_Login = 0x45F4u;
    static constexpr ::std::uint32_t kStatic_ExchangeSecretKey = 0x45F8u;
    static constexpr ::std::uint32_t kStatic_ClientMessage = 0x45FCu;
    static constexpr ::std::uint32_t kStatic_KickOff = 0x4600u;
    static constexpr ::std::uint32_t kStatic_Logout = 0x4604u;
    static constexpr ::std::uint32_t kStatic_Shutdown = 0x4608u;
    static constexpr ::std::uint32_t kStatic_FileTransforEnd = 0x460Cu;
    static constexpr ::std::uint32_t kStatic_FileTransforBegin = 0x4610u;
    static constexpr ::std::uint32_t kStatic_FileTransforData = 0x4614u;
    static constexpr ::std::uint32_t kStatic_Heartbeat = 0x4618u;
    static constexpr ::std::uint32_t kStatic_Null = 0x461Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9EAE50u;
    static constexpr ::std::uintptr_t kRva_Is = 0xB550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__PacketCommand_TypeDefinitionIndex = 48243u;
#pragma pack(push, 1)
struct SecurityTunnel__PacketCommand {
    ::System::UInt32 CommandCode; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_SecureMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x45F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_Login() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x45F4u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_ExchangeSecretKey() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x45F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_ClientMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x45FCu));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_KickOff() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x4600u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_Logout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x4604u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_Shutdown() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x4608u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_FileTransforEnd() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x460Cu));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_FileTransforBegin() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x4610u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_FileTransforData() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x4614u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_Heartbeat() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x4618u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SecurityTunnel__PacketCommand* StaticGet_Null() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__PacketCommand*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__PacketCommand_TypeDefinitionIndex, 0x461Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9EAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Is = ::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, const ::MethodInfo*);
    struct Hook_Is { static constexpr ::std::uintptr_t rva = 0xB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Is"; using Fn = Fn_Is; };
    ::System::Boolean Is(::MiHoYo::SDK::SecurityTunnel__PacketCommand a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_IS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETCOMMAND_IS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__PacketCommand) == 0x4, "SecurityTunnel__PacketCommand size mismatch");
static_assert(offsetof(SecurityTunnel__PacketCommand, CommandCode) == 0x0, "SecurityTunnel__PacketCommand.CommandCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
