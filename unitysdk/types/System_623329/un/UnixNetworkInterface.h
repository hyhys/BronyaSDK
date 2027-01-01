#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkInterface.h"
#include "unitysdk/types/System_623329/ne/NetworkInterfaceType.h"

#define SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x21217870)
#define SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_ADDADDRESS_OFFSET UNITYSDK_OFFSET(0x21219700)
#define SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_SETLINKLAYERINFO_OFFSET UNITYSDK_OFFSET(0x212197A0)
#define SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GETPHYSICALADDRESS_OFFSET UNITYSDK_OFFSET(0x2121B8E0)
#define SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x2121B930)
#define SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GET_NETWORKINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x2121B940)

namespace System::Net::NetworkInformation {
namespace offsets {
struct UnixNetworkInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2959u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_macAddress = 0x18u;
    static constexpr ::std::size_t kField_addresses = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21217870u;
    static constexpr ::std::uintptr_t kRva_AddAddress = 0x21219700u;
    static constexpr ::std::uintptr_t kRva_SetLinkLayerInfo = 0x212197A0u;
    static constexpr ::std::uintptr_t kRva_GetPhysicalAddress = 0x2121B8E0u;
    static constexpr int kSlot_GetPhysicalAddress = 6;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x2121B930u;
    static constexpr int kSlot_get_Description = 4;
    static constexpr ::std::uintptr_t kRva_get_NetworkInterfaceType = 0x2121B940u;
    static constexpr int kSlot_get_NetworkInterfaceType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnixNetworkInterface_TypeDefinitionIndex = 2959u;
#pragma pack(push, 1)
class UnixNetworkInterface : public ::System::Net::NetworkInformation::NetworkInterface {
public:
    ::System::String* name; // 0x10
    ::Il2CppArray<::System::Byte>* macAddress; // 0x18
    ::Il2CppList<::System::Net::IPAddress*>* addresses; // 0x20
    ::System::Net::NetworkInformation::NetworkInterfaceType type; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21217870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAddress = ::System::Void (*)(void*, ::System::Net::IPAddress*, const ::MethodInfo*);
    struct Hook_AddAddress { static constexpr ::std::uintptr_t rva = 0x21219700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAddress"; using Fn = Fn_AddAddress; };
    ::System::Void AddAddress(::System::Net::IPAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_ADDADDRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_ADDADDRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLinkLayerInfo = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Net::NetworkInformation::NetworkInterfaceType, const ::MethodInfo*);
    struct Hook_SetLinkLayerInfo { static constexpr ::std::uintptr_t rva = 0x212197A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinkLayerInfo"; using Fn = Fn_SetLinkLayerInfo; };
    ::System::Void SetLinkLayerInfo(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Net::NetworkInformation::NetworkInterfaceType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_SETLINKLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Net::NetworkInformation::NetworkInterfaceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_SETLINKLAYERINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPhysicalAddress = ::System::Net::NetworkInformation::PhysicalAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhysicalAddress { static constexpr ::std::uintptr_t rva = 0x2121B8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPhysicalAddress"; using Fn = Fn_GetPhysicalAddress; };
    ::System::Net::NetworkInformation::PhysicalAddress* GetPhysicalAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GETPHYSICALADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::PhysicalAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GETPHYSICALADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::PhysicalAddress* CallVirtual_GetPhysicalAddress() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::PhysicalAddress*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x2121B930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_NetworkInterfaceType = ::System::Net::NetworkInformation::NetworkInterfaceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NetworkInterfaceType { static constexpr ::std::uintptr_t rva = 0x2121B940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NetworkInterfaceType"; using Fn = Fn_get_NetworkInterfaceType; };
    ::System::Net::NetworkInformation::NetworkInterfaceType get_NetworkInterfaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GET_NETWORKINTERFACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::NetworkInterfaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACE_GET_NETWORKINTERFACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::NetworkInterfaceType CallVirtual_get_NetworkInterfaceType() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::NetworkInterfaceType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnixNetworkInterface) == 0x30, "UnixNetworkInterface size mismatch");
static_assert(offsetof(UnixNetworkInterface, name) == 0x10, "UnixNetworkInterface.name offset mismatch");
static_assert(offsetof(UnixNetworkInterface, macAddress) == 0x18, "UnixNetworkInterface.macAddress offset mismatch");
static_assert(offsetof(UnixNetworkInterface, addresses) == 0x20, "UnixNetworkInterface.addresses offset mismatch");
static_assert(offsetof(UnixNetworkInterface, type) == 0x28, "UnixNetworkInterface.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
