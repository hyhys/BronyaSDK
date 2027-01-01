#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x212184A0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GETALLNETWORKINTERFACES_OFFSET UNITYSDK_OFFSET(0x21218240)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x21218360)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET UNITYSDK_OFFSET(0x212183B0)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GETPHYSICALADDRESS_OFFSET UNITYSDK_OFFSET(0x21218400)
#define SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_NETWORKINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x21218450)

namespace System::Net::NetworkInformation {
namespace offsets {
struct NetworkInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2932u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212184A0u;
    static constexpr ::std::uintptr_t kRva_GetAllNetworkInterfaces = 0x21218240u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x21218360u;
    static constexpr int kSlot_get_Description = 4;
    static constexpr ::std::uintptr_t kRva_get_OperationalStatus = 0x212183B0u;
    static constexpr int kSlot_get_OperationalStatus = 5;
    static constexpr ::std::uintptr_t kRva_GetPhysicalAddress = 0x21218400u;
    static constexpr int kSlot_GetPhysicalAddress = 6;
    static constexpr ::std::uintptr_t kRva_get_NetworkInterfaceType = 0x21218450u;
    static constexpr int kSlot_get_NetworkInterfaceType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkInterface_TypeDefinitionIndex = 2932u;
#pragma pack(push, 1)
class NetworkInterface : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212184A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNetworkInterfaces = ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllNetworkInterfaces { static constexpr ::std::uintptr_t rva = 0x21218240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNetworkInterfaces"; using Fn = Fn_GetAllNetworkInterfaces; };
    static ::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* GetAllNetworkInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GETALLNETWORKINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GETALLNETWORKINTERFACES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x21218360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_OperationalStatus = ::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperationalStatus { static constexpr ::std::uintptr_t rva = 0x212183B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OperationalStatus"; using Fn = Fn_get_OperationalStatus; };
    ::System::Net::NetworkInformation::OperationalStatus get_OperationalStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::OperationalStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_OPERATIONALSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::OperationalStatus CallVirtual_get_OperationalStatus() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::OperationalStatus>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetPhysicalAddress = ::System::Net::NetworkInformation::PhysicalAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhysicalAddress { static constexpr ::std::uintptr_t rva = 0x21218400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPhysicalAddress"; using Fn = Fn_GetPhysicalAddress; };
    ::System::Net::NetworkInformation::PhysicalAddress* GetPhysicalAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GETPHYSICALADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::PhysicalAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GETPHYSICALADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::PhysicalAddress* CallVirtual_GetPhysicalAddress() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::PhysicalAddress*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_NetworkInterfaceType = ::System::Net::NetworkInformation::NetworkInterfaceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NetworkInterfaceType { static constexpr ::std::uintptr_t rva = 0x21218450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NetworkInterfaceType"; using Fn = Fn_get_NetworkInterfaceType; };
    ::System::Net::NetworkInformation::NetworkInterfaceType get_NetworkInterfaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_NETWORKINTERFACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::NetworkInterfaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_NETWORKINTERFACE_GET_NETWORKINTERFACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::NetworkInformation::NetworkInterfaceType CallVirtual_get_NetworkInterfaceType() {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkInformation::NetworkInterfaceType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkInterface) == 0x10, "NetworkInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
