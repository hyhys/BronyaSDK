#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__PacketCommand.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__PacketFlag.h"

#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET UNITYSDK_OFFSET(0xB820)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB830)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xB850)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_FIXEDLENGTH_OFFSET UNITYSDK_OFFSET(0xB9EAEB0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xB790)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_WANTSGENERATEDID_OFFSET UNITYSDK_OFFSET(0xB7B0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GETBYTES_OFFSET UNITYSDK_OFFSET(0xB8D0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB8E0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__PacketHeader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48244u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_Flag = 0x8u;
    static constexpr ::std::size_t kField_Command = 0xCu;
    static constexpr ::std::size_t kField_Extra = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB820u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB830u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xB850u;
    static constexpr ::std::uintptr_t kRva_get_FixedLength = 0xB9EAEB0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xB790u;
    static constexpr ::std::uintptr_t kRva_get_WantsGeneratedID = 0xB7B0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0xB8D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB8E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__PacketHeader_TypeDefinitionIndex = 48244u;
#pragma pack(push, 1)
struct SecurityTunnel__PacketHeader {
    ::System::UInt64 ID; // 0x0
    ::MiHoYo::SDK::SecurityTunnel__PacketFlag Flag; // 0x8
    ::MiHoYo::SDK::SecurityTunnel__PacketCommand Command; // 0xC
    ::Il2CppArray<::System::Byte>* Extra; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::MemoryStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt64, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt64 a1, ::MiHoYo::SDK::SecurityTunnel__PacketFlag a2, ::MiHoYo::SDK::SecurityTunnel__PacketCommand a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::MiHoYo::SDK::SecurityTunnel__PacketFlag a1, ::MiHoYo::SDK::SecurityTunnel__PacketCommand a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FixedLength = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_FixedLength { static constexpr ::std::uintptr_t rva = 0xB9EAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedLength"; using Fn = Fn_get_FixedLength; };
    static ::System::UInt32 get_FixedLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_FIXEDLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_FIXEDLENGTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Length = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::UInt32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WantsGeneratedID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WantsGeneratedID { static constexpr ::std::uintptr_t rva = 0xB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WantsGeneratedID"; using Fn = Fn_get_WantsGeneratedID; };
    ::System::Boolean get_WantsGeneratedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_WANTSGENERATEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_WANTSGENERATEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0xB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB8E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__PacketHeader) == 0x18, "SecurityTunnel__PacketHeader size mismatch");
static_assert(offsetof(SecurityTunnel__PacketHeader, ID) == 0x0, "SecurityTunnel__PacketHeader.ID offset mismatch");
static_assert(offsetof(SecurityTunnel__PacketHeader, Flag) == 0x8, "SecurityTunnel__PacketHeader.Flag offset mismatch");
static_assert(offsetof(SecurityTunnel__PacketHeader, Command) == 0xC, "SecurityTunnel__PacketHeader.Command offset mismatch");
static_assert(offsetof(SecurityTunnel__PacketHeader, Extra) == 0x10, "SecurityTunnel__PacketHeader.Extra offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
