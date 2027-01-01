#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkInterface.h"
#include "unitysdk/types/System_623329/wi/Win32_IP_ADAPTER_ADDRESSES.h"
#include "unitysdk/types/System_623329/wi/Win32_MIB_IFROW.h"

#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_CTOR_OFFSET UNITYSDK_OFFSET(0x2121AA50)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GETIFENTRY_OFFSET UNITYSDK_OFFSET(0x2121BE40)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GETPHYSICALADDRESS_OFFSET UNITYSDK_OFFSET(0x2121BFC0)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x2121C020)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_NETWORKINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x2121C030)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_OPERATIONALSTATUS_OFFSET UNITYSDK_OFFSET(0x2121C040)

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32NetworkInterface2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2962u;
    static constexpr ::std::size_t kSize = 0x208u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_addr = 0x10u;
    static constexpr ::std::size_t kField_ip_if_props = 0x118u;
    static constexpr ::std::size_t kField_ip4stats = 0x120u;
    static constexpr ::std::size_t kField_mib6 = 0x128u;
    static constexpr ::std::size_t kField_mib4 = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2121AA50u;
    static constexpr ::std::uintptr_t kRva_GetIfEntry = 0x2121BE40u;
    static constexpr ::std::uintptr_t kRva_GetPhysicalAddress = 0x2121BFC0u;
    static constexpr int kSlot_GetPhysicalAddress = 6;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x2121C020u;
    static constexpr int kSlot_get_Description = 4;
    static constexpr ::std::uintptr_t kRva_get_NetworkInterfaceType = 0x2121C030u;
    static constexpr int kSlot_get_NetworkInterfaceType = 7;
    static constexpr ::std::uintptr_t kRva_get_OperationalStatus = 0x2121C040u;
    static constexpr int kSlot_get_OperationalStatus = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32NetworkInterface2_TypeDefinitionIndex = 2962u;
#pragma pack(push, 1)
class Win32NetworkInterface2 : public ::System::Net::NetworkInformation::NetworkInterface {
public:
    ::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES addr; // 0x10
    ::System::Net::NetworkInformation::IPInterfaceProperties* ip_if_props; // 0x118
    ::System::Net::NetworkInformation::Win32IPv4InterfaceStatistics* ip4stats; // 0x120
    ::System::Net::NetworkInformation::Win32_MIB_IFROW mib6; // 0x128
    ::System::Net::NetworkInformation::Win32_MIB_IFROW mib4; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2121AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIfEntry = ::System::Int32 (*)(::System::Net::NetworkInformation::Win32_MIB_IFROW*, const ::MethodInfo*);
    struct Hook_GetIfEntry { static constexpr ::std::uintptr_t rva = 0x2121BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIfEntry"; using Fn = Fn_GetIfEntry; };
    static ::System::Int32 GetIfEntry(::System::Net::NetworkInformation::Win32_MIB_IFROW* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GETIFENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::NetworkInformation::Win32_MIB_IFROW*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GETIFENTRY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPhysicalAddress = ::System::Net::NetworkInformation::PhysicalAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhysicalAddress { static constexpr ::std::uintptr_t rva = 0x2121BFC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPhysicalAddress"; using Fn = Fn_GetPhysicalAddress; };
    ::System::Net::NetworkInformation::PhysicalAddress* GetPhysicalAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GETPHYSICALADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::PhysicalAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GETPHYSICALADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::PhysicalAddress* CallVirtual_GetPhysicalAddress() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::PhysicalAddress*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x2121C020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_NetworkInterfaceType = ::System::Net::NetworkInformation::NetworkInterfaceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NetworkInterfaceType { static constexpr ::std::uintptr_t rva = 0x2121C030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NetworkInterfaceType"; using Fn = Fn_get_NetworkInterfaceType; };
    ::System::Net::NetworkInformation::NetworkInterfaceType get_NetworkInterfaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_NETWORKINTERFACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::NetworkInterfaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_NETWORKINTERFACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::NetworkInterfaceType CallVirtual_get_NetworkInterfaceType() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::NetworkInterfaceType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OperationalStatus = ::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperationalStatus { static constexpr ::std::uintptr_t rva = 0x2121C040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OperationalStatus"; using Fn = Fn_get_OperationalStatus; };
    ::System::Net::NetworkInformation::OperationalStatus get_OperationalStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_OPERATIONALSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE2_GET_OPERATIONALSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::OperationalStatus CallVirtual_get_OperationalStatus() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::OperationalStatus>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32NetworkInterface2) == 0x208, "Win32NetworkInterface2 size mismatch");
static_assert(offsetof(Win32NetworkInterface2, addr) == 0x10, "Win32NetworkInterface2.addr offset mismatch");
static_assert(offsetof(Win32NetworkInterface2, ip_if_props) == 0x118, "Win32NetworkInterface2.ip_if_props offset mismatch");
static_assert(offsetof(Win32NetworkInterface2, ip4stats) == 0x120, "Win32NetworkInterface2.ip4stats offset mismatch");
static_assert(offsetof(Win32NetworkInterface2, mib6) == 0x128, "Win32NetworkInterface2.mib6 offset mismatch");
static_assert(offsetof(Win32NetworkInterface2, mib4) == 0x198, "Win32NetworkInterface2.mib4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
