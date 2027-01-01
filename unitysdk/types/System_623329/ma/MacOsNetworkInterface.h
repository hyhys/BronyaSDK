#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnixNetworkInterface.h"

#define SYSTEM_NET_NETWORKINFORMATION_MACOSNETWORKINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x21217F70)
#define SYSTEM_NET_NETWORKINFORMATION_MACOSNETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET UNITYSDK_OFFSET(0x21217FD0)

namespace System::Net::NetworkInformation {
namespace offsets {
struct MacOsNetworkInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ifa_flags = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21217F70u;
    static constexpr ::std::uintptr_t kRva_get_OperationalStatus = 0x21217FD0u;
    static constexpr int kSlot_get_OperationalStatus = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MacOsNetworkInterface_TypeDefinitionIndex = 2961u;
#pragma pack(push, 1)
class MacOsNetworkInterface : public ::System::Net::NetworkInformation::UnixNetworkInterface {
public:
    ::System::UInt32 _ifa_flags; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21217F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_MACOSNETWORKINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_MACOSNETWORKINTERFACE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OperationalStatus = ::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperationalStatus { static constexpr ::std::uintptr_t rva = 0x21217FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OperationalStatus"; using Fn = Fn_get_OperationalStatus; };
    ::System::Net::NetworkInformation::OperationalStatus get_OperationalStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_MACOSNETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_MACOSNETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::OperationalStatus CallVirtual_get_OperationalStatus() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::OperationalStatus>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MacOsNetworkInterface) == 0x38, "MacOsNetworkInterface size mismatch");
static_assert(offsetof(MacOsNetworkInterface, _ifa_flags) == 0x30, "MacOsNetworkInterface._ifa_flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
