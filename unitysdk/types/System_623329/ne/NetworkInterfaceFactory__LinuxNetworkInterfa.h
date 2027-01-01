#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkInterfaceFactory__UnixNetworkInterfac.h"

#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x212186F0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_FREEINTERFACEADDRESSES_OFFSET UNITYSDK_OFFSET(0x21218720)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_GETINTERFACEADDRESSES_OFFSET UNITYSDK_OFFSET(0x21218820)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET UNITYSDK_OFFSET(0x21218920)

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetworkInterfaceFactory__LinuxNetworkInterfaceAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212186F0u;
    static constexpr ::std::uintptr_t kRva_FreeInterfaceAddresses = 0x21218720u;
    static constexpr ::std::uintptr_t kRva_GetInterfaceAddresses = 0x21218820u;
    static constexpr ::std::uintptr_t kRva_GetAllNetworkInterfaces = 0x21218920u;
    static constexpr int kSlot_GetAllNetworkInterfaces = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkInterfaceFactory__LinuxNetworkInterfaceAPI_TypeDefinitionIndex = 2957u;
#pragma pack(push, 1)
class NetworkInterfaceFactory__LinuxNetworkInterfaceAPI : public ::System::Net::NetworkInformation::NetworkInterfaceFactory__UnixNetworkInterfaceAPI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212186F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FreeInterfaceAddresses = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FreeInterfaceAddresses { static constexpr ::std::uintptr_t rva = 0x21218720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeInterfaceAddresses"; using Fn = Fn_FreeInterfaceAddresses; };
    static ::System::Void FreeInterfaceAddresses(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_FREEINTERFACEADDRESSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_FREEINTERFACEADDRESSES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInterfaceAddresses = ::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetInterfaceAddresses { static constexpr ::std::uintptr_t rva = 0x21218820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterfaceAddresses"; using Fn = Fn_GetInterfaceAddresses; };
    static ::System::Int32 GetInterfaceAddresses(::System::IntPtr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_GETINTERFACEADDRESSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_GETINTERFACEADDRESSES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllNetworkInterfaces = ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNetworkInterfaces { static constexpr ::std::uintptr_t rva = 0x21218920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAllNetworkInterfaces"; using Fn = Fn_GetAllNetworkInterfaces; };
    ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* GetAllNetworkInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_LINUXNETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* CallVirtual_GetAllNetworkInterfaces() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkInterfaceFactory__LinuxNetworkInterfaceAPI) == 0x10, "NetworkInterfaceFactory__LinuxNetworkInterfaceAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
