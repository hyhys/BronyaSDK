#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkInterfaceFactory.h"

#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x212197B0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_GETIFADDRS_OFFSET UNITYSDK_OFFSET(0x212188A0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_FREEIFADDRS_OFFSET UNITYSDK_OFFSET(0x212187A0)

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetworkInterfaceFactory__UnixNetworkInterfaceAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2955u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212197B0u;
    static constexpr ::std::uintptr_t kRva_getifaddrs = 0x212188A0u;
    static constexpr ::std::uintptr_t kRva_freeifaddrs = 0x212187A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkInterfaceFactory__UnixNetworkInterfaceAPI_TypeDefinitionIndex = 2955u;
#pragma pack(push, 1)
class NetworkInterfaceFactory__UnixNetworkInterfaceAPI : public ::System::Net::NetworkInformation::NetworkInterfaceFactory {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212197B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getifaddrs = ::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*);
    struct Hook_getifaddrs { static constexpr ::std::uintptr_t rva = 0x212188A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getifaddrs"; using Fn = Fn_getifaddrs; };
    static ::System::Int32 getifaddrs(::System::IntPtr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_GETIFADDRS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_GETIFADDRS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_freeifaddrs = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_freeifaddrs { static constexpr ::std::uintptr_t rva = 0x212187A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "freeifaddrs"; using Fn = Fn_freeifaddrs; };
    static ::System::Void freeifaddrs(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_FREEIFADDRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACEFACTORY_UNIXNETWORKINTERFACEAPI_FREEIFADDRS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkInterfaceFactory__UnixNetworkInterfaceAPI) == 0x10, "NetworkInterfaceFactory__UnixNetworkInterfaceAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
