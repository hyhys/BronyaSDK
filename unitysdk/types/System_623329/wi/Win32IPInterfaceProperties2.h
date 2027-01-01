#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ip/IPInterfaceProperties.h"
#include "unitysdk/types/System_623329/wi/Win32_IP_ADAPTER_ADDRESSES.h"
#include "unitysdk/types/System_623329/wi/Win32_MIB_IFROW.h"

#define SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_CTOR_OFFSET UNITYSDK_OFFSET(0x2121BC60)

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32IPInterfaceProperties2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2943u;
    static constexpr ::std::size_t kSize = 0x1F8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mib6 = 0x10u;
    static constexpr ::std::size_t kField_mib4 = 0x80u;
    static constexpr ::std::size_t kField_addr = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2121BC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32IPInterfaceProperties2_TypeDefinitionIndex = 2943u;
#pragma pack(push, 1)
class Win32IPInterfaceProperties2 : public ::System::Net::NetworkInformation::IPInterfaceProperties {
public:
    ::System::Net::NetworkInformation::Win32_MIB_IFROW mib6; // 0x10
    ::System::Net::NetworkInformation::Win32_MIB_IFROW mib4; // 0x80
    ::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES addr; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES, ::System::Net::NetworkInformation::Win32_MIB_IFROW, ::System::Net::NetworkInformation::Win32_MIB_IFROW, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2121BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES a1, ::System::Net::NetworkInformation::Win32_MIB_IFROW a2, ::System::Net::NetworkInformation::Win32_MIB_IFROW a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES, ::System::Net::NetworkInformation::Win32_MIB_IFROW, ::System::Net::NetworkInformation::Win32_MIB_IFROW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32IPInterfaceProperties2) == 0x1F8, "Win32IPInterfaceProperties2 size mismatch");
static_assert(offsetof(Win32IPInterfaceProperties2, mib6) == 0x10, "Win32IPInterfaceProperties2.mib6 offset mismatch");
static_assert(offsetof(Win32IPInterfaceProperties2, mib4) == 0x80, "Win32IPInterfaceProperties2.mib4 offset mismatch");
static_assert(offsetof(Win32IPInterfaceProperties2, addr) == 0xF0, "Win32IPInterfaceProperties2.addr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
