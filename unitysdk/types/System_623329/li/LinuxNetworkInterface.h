#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnixNetworkInterface.h"

#define SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x212177A0)
#define SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_GET_IFACEPATH_OFFSET UNITYSDK_OFFSET(0x21217790)
#define SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET UNITYSDK_OFFSET(0x212178D0)
#define SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_READLINE_OFFSET UNITYSDK_OFFSET(0x21217C50)

namespace System::Net::NetworkInformation {
namespace offsets {
struct LinuxNetworkInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2960u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iface_path = 0x30u;
    static constexpr ::std::size_t kField_iface_operstate_path = 0x38u;
    static constexpr ::std::size_t kField_iface_flags_path = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212177A0u;
    static constexpr ::std::uintptr_t kRva_get_IfacePath = 0x21217790u;
    static constexpr ::std::uintptr_t kRva_get_OperationalStatus = 0x212178D0u;
    static constexpr int kSlot_get_OperationalStatus = 5;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x21217C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinuxNetworkInterface_TypeDefinitionIndex = 2960u;
#pragma pack(push, 1)
class LinuxNetworkInterface : public ::System::Net::NetworkInformation::UnixNetworkInterface {
public:
    ::System::String* iface_path; // 0x30
    ::System::String* iface_operstate_path; // 0x38
    ::System::String* iface_flags_path; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212177A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfacePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfacePath { static constexpr ::std::uintptr_t rva = 0x21217790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfacePath"; using Fn = Fn_get_IfacePath; };
    ::System::String* get_IfacePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_GET_IFACEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_GET_IFACEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OperationalStatus = ::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperationalStatus { static constexpr ::std::uintptr_t rva = 0x212178D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OperationalStatus"; using Fn = Fn_get_OperationalStatus; };
    ::System::Net::NetworkInformation::OperationalStatus get_OperationalStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::OperationalStatus CallVirtual_get_OperationalStatus() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::OperationalStatus>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ReadLine = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x21217C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    static ::System::String* ReadLine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_LINUXNETWORKINTERFACE_READLINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinuxNetworkInterface) == 0x48, "LinuxNetworkInterface size mismatch");
static_assert(offsetof(LinuxNetworkInterface, iface_path) == 0x30, "LinuxNetworkInterface.iface_path offset mismatch");
static_assert(offsetof(LinuxNetworkInterface, iface_operstate_path) == 0x38, "LinuxNetworkInterface.iface_operstate_path offset mismatch");
static_assert(offsetof(LinuxNetworkInterface, iface_flags_path) == 0x40, "LinuxNetworkInterface.iface_flags_path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
