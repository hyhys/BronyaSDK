#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__AuthInfo.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__PacketHeader.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E1170)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB9EA320)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xB9DABC0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xB9DF470)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_PINGPACKET_OFFSET UNITYSDK_OFFSET(0xB9E5D90)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_LOGINPACKET_OFFSET UNITYSDK_OFFSET(0xB9DDE60)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xB9EA2C0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_GETBYTES_OFFSET UNITYSDK_OFFSET(0xB9E1060)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKET_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB9EA7B0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__Packet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48245u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Body = 0x10u;
    static constexpr ::std::size_t kField_Header = 0x18u;
    static constexpr ::std::size_t kField_isTimeout = 0x30u;
    static constexpr ::std::size_t kField_CustomCallbackTimeout = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E1170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB9EA320u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xB9DABC0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xB9DF470u;
    static constexpr ::std::uintptr_t kRva_PingPacket = 0xB9E5D90u;
    static constexpr ::std::uintptr_t kRva_LoginPacket = 0xB9DDE60u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xB9EA2C0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0xB9E1060u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB9EA7B0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__Packet_TypeDefinitionIndex = 48245u;
#pragma pack(push, 1)
class SecurityTunnel__Packet : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* Body; // 0x10
    ::MiHoYo::SDK::SecurityTunnel__PacketHeader Header; // 0x18
    ::System::Boolean isTimeout; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::TimeSpan CustomCallbackTimeout; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketHeader, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB9EA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::SecurityTunnel__PacketHeader a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketHeader, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketHeader, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xB9DABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::MiHoYo::SDK::SecurityTunnel__PacketHeader a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketHeader, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xB9DF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::IO::MemoryStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PingPacket = ::MiHoYo::SDK::SecurityTunnel__Packet* (*)(const ::MethodInfo*);
    struct Hook_PingPacket { static constexpr ::std::uintptr_t rva = 0xB9E5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PingPacket"; using Fn = Fn_PingPacket; };
    static ::MiHoYo::SDK::SecurityTunnel__Packet* PingPacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_PINGPACKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__Packet* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_PINGPACKET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoginPacket = ::MiHoYo::SDK::SecurityTunnel__Packet* (*)(::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_LoginPacket { static constexpr ::std::uintptr_t rva = 0xB9DDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginPacket"; using Fn = Fn_LoginPacket; };
    static ::MiHoYo::SDK::SecurityTunnel__Packet* LoginPacket(::MiHoYo::SDK::SecurityTunnel__AuthInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_LOGINPACKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__Packet* (*)(::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_LOGINPACKET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xB9EA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::UInt32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0xB9E1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB9EA7B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKET_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKET_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__Packet) == 0x40, "SecurityTunnel__Packet size mismatch");
static_assert(offsetof(SecurityTunnel__Packet, Body) == 0x10, "SecurityTunnel__Packet.Body offset mismatch");
static_assert(offsetof(SecurityTunnel__Packet, Header) == 0x18, "SecurityTunnel__Packet.Header offset mismatch");
static_assert(offsetof(SecurityTunnel__Packet, isTimeout) == 0x30, "SecurityTunnel__Packet.isTimeout offset mismatch");
static_assert(offsetof(SecurityTunnel__Packet, CustomCallbackTimeout) == 0x38, "SecurityTunnel__Packet.CustomCallbackTimeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
