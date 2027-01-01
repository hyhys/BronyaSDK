#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E7F20)
#define MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_HOSTTONETWORK_OFFSET UNITYSDK_OFFSET(0xB9E29F0)
#define MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_NETWORKTOHOST_OFFSET UNITYSDK_OFFSET(0xB9E7F10)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__EndianConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E7F20u;
    static constexpr ::std::uintptr_t kRva_HostToNetwork = 0xB9E29F0u;
    static constexpr ::std::uintptr_t kRva_NetworkToHost = 0xB9E7F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__EndianConverter_TypeDefinitionIndex = 48261u;
#pragma pack(push, 1)
class SecurityTunnel__EndianConverter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HostToNetwork = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HostToNetwork { static constexpr ::std::uintptr_t rva = 0xB9E29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HostToNetwork"; using Fn = Fn_HostToNetwork; };
    static ::System::Void HostToNetwork(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_HOSTTONETWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_HOSTTONETWORK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NetworkToHost = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NetworkToHost { static constexpr ::std::uintptr_t rva = 0xB9E7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NetworkToHost"; using Fn = Fn_NetworkToHost; };
    static ::System::Void NetworkToHost(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_NETWORKTOHOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ENDIANCONVERTER_NETWORKTOHOST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__EndianConverter) == 0x10, "SecurityTunnel__EndianConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
