#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnixIPGlobalProperties.h"

#define SYSTEM_NET_NETWORKINFORMATION_MIBIPGLOBALPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x21217690)
#define SYSTEM_NET_NETWORKINFORMATION_MIBIPGLOBALPROPERTIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x21218070)

namespace System::Net::NetworkInformation {
namespace offsets {
struct MibIPGlobalProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2941u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UdpFile = 0x10u;
    static constexpr ::std::size_t kField_StatisticsFile = 0x18u;
    static constexpr ::std::size_t kField_TcpFile = 0x20u;
    static constexpr ::std::size_t kField_Tcp6File = 0x28u;
    static constexpr ::std::size_t kField_Udp6File = 0x30u;
    static constexpr ::std::size_t kField_StatisticsFileIPv6 = 0x38u;
    static constexpr ::std::uint32_t kStatic_wsChars = 0x44F40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21217690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21218070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MibIPGlobalProperties_TypeDefinitionIndex = 2941u;
#pragma pack(push, 1)
class MibIPGlobalProperties : public ::System::Net::NetworkInformation::UnixIPGlobalProperties {
public:
    ::System::String* UdpFile; // 0x10
    ::System::String* StatisticsFile; // 0x18
    ::System::String* TcpFile; // 0x20
    ::System::String* Tcp6File; // 0x28
    ::System::String* Udp6File; // 0x30
    ::System::String* StatisticsFileIPv6; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_wsChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(MibIPGlobalProperties_TypeDefinitionIndex, 0x44F40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21217690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_MIBIPGLOBALPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_MIBIPGLOBALPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21218070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_MIBIPGLOBALPROPERTIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_MIBIPGLOBALPROPERTIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MibIPGlobalProperties) == 0x40, "MibIPGlobalProperties size mismatch");
static_assert(offsetof(MibIPGlobalProperties, UdpFile) == 0x10, "MibIPGlobalProperties.UdpFile offset mismatch");
static_assert(offsetof(MibIPGlobalProperties, StatisticsFile) == 0x18, "MibIPGlobalProperties.StatisticsFile offset mismatch");
static_assert(offsetof(MibIPGlobalProperties, TcpFile) == 0x20, "MibIPGlobalProperties.TcpFile offset mismatch");
static_assert(offsetof(MibIPGlobalProperties, Tcp6File) == 0x28, "MibIPGlobalProperties.Tcp6File offset mismatch");
static_assert(offsetof(MibIPGlobalProperties, Udp6File) == 0x30, "MibIPGlobalProperties.Udp6File offset mismatch");
static_assert(offsetof(MibIPGlobalProperties, StatisticsFileIPv6) == 0x38, "MibIPGlobalProperties.StatisticsFileIPv6 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
