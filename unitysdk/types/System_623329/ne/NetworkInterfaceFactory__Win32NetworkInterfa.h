#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkInterfaceFactory.h"

#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x21218700)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET UNITYSDK_OFFSET(0x2121A3E0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET_2 UNITYSDK_OFFSET(0x2121A4C0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET UNITYSDK_OFFSET(0x2121A930)

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetworkInterfaceFactory__Win32NetworkInterfaceAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2958u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21218700u;
    static constexpr ::std::uintptr_t kRva_GetAdaptersAddresses = 0x2121A3E0u;
    static constexpr ::std::uintptr_t kRva_GetAdaptersAddresses_2 = 0x2121A4C0u;
    static constexpr ::std::uintptr_t kRva_GetAllNetworkInterfaces = 0x2121A930u;
    static constexpr int kSlot_GetAllNetworkInterfaces = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkInterfaceFactory__Win32NetworkInterfaceAPI_TypeDefinitionIndex = 2958u;
#pragma pack(push, 1)
class NetworkInterfaceFactory__Win32NetworkInterfaceAPI : public ::System::Net::NetworkInformation::NetworkInterfaceFactory {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21218700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAdaptersAddresses = ::System::Int32 (*)(::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetAdaptersAddresses { static constexpr ::std::uintptr_t rva = 0x2121A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdaptersAddresses"; using Fn = Fn_GetAdaptersAddresses; };
    static ::System::Int32 GetAdaptersAddresses(::System::UInt32 a1, ::System::UInt32 a2, ::System::IntPtr a3, ::System::IntPtr a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAdaptersAddresses_2 = ::Il2CppArray<::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES>* (*)(const ::MethodInfo*);
    struct Hook_GetAdaptersAddresses_2 { static constexpr ::std::uintptr_t rva = 0x2121A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdaptersAddresses"; using Fn = Fn_GetAdaptersAddresses_2; };
    static ::Il2CppArray<::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES>* GetAdaptersAddresses_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllNetworkInterfaces = ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNetworkInterfaces { static constexpr ::std::uintptr_t rva = 0x2121A930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAllNetworkInterfaces"; using Fn = Fn_GetAllNetworkInterfaces; };
    ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* GetAllNetworkInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_WIN32NETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* CallVirtual_GetAllNetworkInterfaces() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkInterfaceFactory__Win32NetworkInterfaceAPI) == 0x10, "NetworkInterfaceFactory__Win32NetworkInterfaceAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
