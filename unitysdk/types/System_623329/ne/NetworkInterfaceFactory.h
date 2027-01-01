#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x21218710)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0x212184B0)

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetworkInterfaceFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21218710u;
    static constexpr ::std::uintptr_t kRva_Create = 0x212184B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkInterfaceFactory_TypeDefinitionIndex = 2954u;
#pragma pack(push, 1)
class NetworkInterfaceFactory : public ::Il2CppObject {
public:
    using UnixNetworkInterfaceAPI = ::System::Net::NetworkInformation::NetworkInterfaceFactory__UnixNetworkInterfaceAPI;
    using MacOsNetworkInterfaceAPI = ::System::Net::NetworkInformation::NetworkInterfaceFactory__MacOsNetworkInterfaceAPI;
    using LinuxNetworkInterfaceAPI = ::System::Net::NetworkInformation::NetworkInterfaceFactory__LinuxNetworkInterfaceAPI;
    using Win32NetworkInterfaceAPI = ::System::Net::NetworkInformation::NetworkInterfaceFactory__Win32NetworkInterfaceAPI;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21218710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Net::NetworkInformation::NetworkInterfaceFactory* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x212184B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Net::NetworkInformation::NetworkInterfaceFactory* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::NetworkInterfaceFactory* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkInterfaceFactory) == 0x10, "NetworkInterfaceFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
