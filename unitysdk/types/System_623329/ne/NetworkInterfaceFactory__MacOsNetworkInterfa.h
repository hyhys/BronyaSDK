#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkInterfaceFactory__UnixNetworkInterfac.h"

#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_MACOSNETWORKINTERFACEAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x212186E0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_MACOSNETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET UNITYSDK_OFFSET(0x212197C0)

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetworkInterfaceFactory__MacOsNetworkInterfaceAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212186E0u;
    static constexpr ::std::uintptr_t kRva_GetAllNetworkInterfaces = 0x212197C0u;
    static constexpr int kSlot_GetAllNetworkInterfaces = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkInterfaceFactory__MacOsNetworkInterfaceAPI_TypeDefinitionIndex = 2956u;
#pragma pack(push, 1)
class NetworkInterfaceFactory__MacOsNetworkInterfaceAPI : public ::System::Net::NetworkInformation::NetworkInterfaceFactory__UnixNetworkInterfaceAPI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212186E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_MACOSNETWORKINTERFACEAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_MACOSNETWORKINTERFACEAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNetworkInterfaces = ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNetworkInterfaces { static constexpr ::std::uintptr_t rva = 0x212197C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAllNetworkInterfaces"; using Fn = Fn_GetAllNetworkInterfaces; };
    ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* GetAllNetworkInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_MACOSNETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_MACOSNETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* CallVirtual_GetAllNetworkInterfaces() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkInterfaceFactory__MacOsNetworkInterfaceAPI) == 0x10, "NetworkInterfaceFactory__MacOsNetworkInterfaceAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
