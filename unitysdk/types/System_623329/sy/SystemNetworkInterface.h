#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETWORKINFORMATION_SYSTEMNETWORKINTERFACE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2121B8C0)
#define SYSTEM_NET_NETWORKINFORMATION_SYSTEMNETWORKINTERFACE_GETNETWORKINTERFACES_OFFSET UNITYSDK_OFFSET(0x21218270)

namespace System::Net::NetworkInformation {
namespace offsets {
struct SystemNetworkInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_nif = 0x451B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2121B8C0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkInterfaces = 0x21218270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemNetworkInterface_TypeDefinitionIndex = 2953u;
#pragma pack(push, 1)
class SystemNetworkInterface : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::NetworkInformation::NetworkInterfaceFactory** StaticGet_nif() noexcept {
        return reinterpret_cast<::System::Net::NetworkInformation::NetworkInterfaceFactory**>(::Il2CppClass::GetStaticFieldFromIndex(SystemNetworkInterface_TypeDefinitionIndex, 0x451B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2121B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_SYSTEMNETWORKINTERFACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_SYSTEMNETWORKINTERFACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNetworkInterfaces = ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(const ::MethodInfo*);
    struct Hook_GetNetworkInterfaces { static constexpr ::std::uintptr_t rva = 0x21218270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkInterfaces"; using Fn = Fn_GetNetworkInterfaces; };
    static ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* GetNetworkInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_SYSTEMNETWORKINTERFACE_GETNETWORKINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_SYSTEMNETWORKINTERFACE_GETNETWORKINTERFACES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemNetworkInterface) == 0x10, "SystemNetworkInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
