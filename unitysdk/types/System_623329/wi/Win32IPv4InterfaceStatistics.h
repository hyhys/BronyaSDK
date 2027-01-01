#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ip/IPv4InterfaceStatistics.h"
#include "unitysdk/types/System_623329/wi/Win32_MIB_IFROW.h"

#define SYSTEM_NET_NETWORKINFORMATION_WIN32IPV4INTERFACESTATISTICS_CTOR_OFFSET UNITYSDK_OFFSET(0x2121BD20)

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32IPv4InterfaceStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2944u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2121BD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32IPv4InterfaceStatistics_TypeDefinitionIndex = 2944u;
#pragma pack(push, 1)
class Win32IPv4InterfaceStatistics : public ::System::Net::NetworkInformation::IPv4InterfaceStatistics {
public:
    ::System::Net::NetworkInformation::Win32_MIB_IFROW info; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::NetworkInformation::Win32_MIB_IFROW, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2121BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::NetworkInformation::Win32_MIB_IFROW a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32IPV4INTERFACESTATISTICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::NetworkInformation::Win32_MIB_IFROW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32IPV4INTERFACESTATISTICS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32IPv4InterfaceStatistics) == 0x80, "Win32IPv4InterfaceStatistics size mismatch");
static_assert(offsetof(Win32IPv4InterfaceStatistics, info) == 0x10, "Win32IPv4InterfaceStatistics.info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
