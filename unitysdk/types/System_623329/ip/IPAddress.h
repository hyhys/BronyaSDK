#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ad/AddressFamily.h"

#define SYSTEM_NET_IPADDRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x21211450)
#define SYSTEM_NET_IPADDRESS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212114C0)
#define SYSTEM_NET_IPADDRESS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21211670)
#define SYSTEM_NET_IPADDRESS_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x212116C0)
#define SYSTEM_NET_IPADDRESS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21212800)
#define SYSTEM_NET_IPADDRESS_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x211E1070)
#define SYSTEM_NET_IPADDRESS_PARSE_OFFSET UNITYSDK_OFFSET(0x211E0D60)
#define SYSTEM_NET_IPADDRESS_INTERNALPARSE_OFFSET UNITYSDK_OFFSET(0x21211700)
#define SYSTEM_NET_IPADDRESS_GETADDRESSBYTES_OFFSET UNITYSDK_OFFSET(0x211F4C40)
#define SYSTEM_NET_IPADDRESS_GET_ADDRESSFAMILY_OFFSET UNITYSDK_OFFSET(0x21211A00)
#define SYSTEM_NET_IPADDRESS_GET_SCOPEID_OFFSET UNITYSDK_OFFSET(0x21211A10)
#define SYSTEM_NET_IPADDRESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x211E1240)
#define SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET UNITYSDK_OFFSET(0x212121E0)
#define SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET_2 UNITYSDK_OFFSET(0x21212240)
#define SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET_3 UNITYSDK_OFFSET(0x21212270)
#define SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET UNITYSDK_OFFSET(0x21212280)
#define SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET_2 UNITYSDK_OFFSET(0x212122F0)
#define SYSTEM_NET_IPADDRESS_ISLOOPBACK_OFFSET UNITYSDK_OFFSET(0x21212330)
#define SYSTEM_NET_IPADDRESS_GET_ISBROADCAST_OFFSET UNITYSDK_OFFSET(0x21212440)
#define SYSTEM_NET_IPADDRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x212124B0)
#define SYSTEM_NET_IPADDRESS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x21212430)
#define SYSTEM_NET_IPADDRESS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21212650)
#define SYSTEM_NET_IPADDRESS_MAPTOIPV6_OFFSET UNITYSDK_OFFSET(0x21212740)

namespace System::Net {
namespace offsets {
struct IPAddress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2743u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToString = 0x10u;
    static constexpr ::std::size_t kField_m_Numbers = 0x18u;
    static constexpr ::std::size_t kField_m_Family = 0x20u;
    static constexpr ::std::size_t kField_m_HashCode = 0x24u;
    static constexpr ::std::size_t kField_m_Address = 0x28u;
    static constexpr ::std::size_t kField_m_ScopeId = 0x30u;
    static constexpr ::std::uint32_t kStatic_Broadcast = 0x1D90u;
    static constexpr ::std::uint32_t kStatic_IPv6Loopback = 0x1D98u;
    static constexpr ::std::uint32_t kStatic_Any = 0x1DA0u;
    static constexpr ::std::uint32_t kStatic_IPv6Any = 0x1DA8u;
    static constexpr ::std::uint32_t kStatic_None = 0x1DB0u;
    static constexpr ::std::uint32_t kStatic_Loopback = 0x1DB8u;
    static constexpr ::std::uint32_t kStatic_IPv6None = 0x1DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21211450u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212114C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21211670u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x212116C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21212800u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x211E1070u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x211E0D60u;
    static constexpr ::std::uintptr_t kRva_InternalParse = 0x21211700u;
    static constexpr ::std::uintptr_t kRva_GetAddressBytes = 0x211F4C40u;
    static constexpr ::std::uintptr_t kRva_get_AddressFamily = 0x21211A00u;
    static constexpr ::std::uintptr_t kRva_get_ScopeId = 0x21211A10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x211E1240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_HostToNetworkOrder = 0x212121E0u;
    static constexpr ::std::uintptr_t kRva_HostToNetworkOrder_2 = 0x21212240u;
    static constexpr ::std::uintptr_t kRva_HostToNetworkOrder_3 = 0x21212270u;
    static constexpr ::std::uintptr_t kRva_NetworkToHostOrder = 0x21212280u;
    static constexpr ::std::uintptr_t kRva_NetworkToHostOrder_2 = 0x212122F0u;
    static constexpr ::std::uintptr_t kRva_IsLoopback = 0x21212330u;
    static constexpr ::std::uintptr_t kRva_get_IsBroadcast = 0x21212440u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x212124B0u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x21212430u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21212650u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_MapToIPv6 = 0x21212740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPAddress_TypeDefinitionIndex = 2743u;
#pragma pack(push, 1)
class IPAddress : public ::Il2CppObject {
public:
    ::System::String* m_ToString; // 0x10
    ::Il2CppArray<::System::UInt16>* m_Numbers; // 0x18
    ::System::Net::Sockets::AddressFamily m_Family; // 0x20
    ::System::Int32 m_HashCode; // 0x24
    ::System::Int64 m_Address; // 0x28
    ::System::Int64 m_ScopeId; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::IPAddress** StaticGet_Broadcast() noexcept {
        return reinterpret_cast<::System::Net::IPAddress**>(::Il2CppClass::GetStaticFieldFromIndex(IPAddress_TypeDefinitionIndex, 0x1D90u));
    }
    [[nodiscard]] static ::System::Net::IPAddress** StaticGet_IPv6Loopback() noexcept {
        return reinterpret_cast<::System::Net::IPAddress**>(::Il2CppClass::GetStaticFieldFromIndex(IPAddress_TypeDefinitionIndex, 0x1D98u));
    }
    [[nodiscard]] static ::System::Net::IPAddress** StaticGet_Any() noexcept {
        return reinterpret_cast<::System::Net::IPAddress**>(::Il2CppClass::GetStaticFieldFromIndex(IPAddress_TypeDefinitionIndex, 0x1DA0u));
    }
    [[nodiscard]] static ::System::Net::IPAddress** StaticGet_IPv6Any() noexcept {
        return reinterpret_cast<::System::Net::IPAddress**>(::Il2CppClass::GetStaticFieldFromIndex(IPAddress_TypeDefinitionIndex, 0x1DA8u));
    }
    [[nodiscard]] static ::System::Net::IPAddress** StaticGet_None() noexcept {
        return reinterpret_cast<::System::Net::IPAddress**>(::Il2CppClass::GetStaticFieldFromIndex(IPAddress_TypeDefinitionIndex, 0x1DB0u));
    }
    [[nodiscard]] static ::System::Net::IPAddress** StaticGet_Loopback() noexcept {
        return reinterpret_cast<::System::Net::IPAddress**>(::Il2CppClass::GetStaticFieldFromIndex(IPAddress_TypeDefinitionIndex, 0x1DB8u));
    }
    [[nodiscard]] static ::System::Net::IPAddress** StaticGet_IPv6None() noexcept {
        return reinterpret_cast<::System::Net::IPAddress**>(::Il2CppClass::GetStaticFieldFromIndex(IPAddress_TypeDefinitionIndex, 0x1DC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21211450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212114C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt16>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21211670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::UInt16>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt16>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x212116C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21212800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Net::IPAddress**, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x211E1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Net::IPAddress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Net::IPAddress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse = ::System::Net::IPAddress* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x211E0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Net::IPAddress* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPAddress* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalParse = ::System::Net::IPAddress* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalParse { static constexpr ::std::uintptr_t rva = 0x21211700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalParse"; using Fn = Fn_InternalParse; };
    static ::System::Net::IPAddress* InternalParse(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_INTERNALPARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPAddress* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_INTERNALPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAddressBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAddressBytes { static constexpr ::std::uintptr_t rva = 0x211F4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAddressBytes"; using Fn = Fn_GetAddressBytes; };
    ::Il2CppArray<::System::Byte>* GetAddressBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_GETADDRESSBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_GETADDRESSBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddressFamily = ::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddressFamily { static constexpr ::std::uintptr_t rva = 0x21211A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddressFamily"; using Fn = Fn_get_AddressFamily; };
    ::System::Net::Sockets::AddressFamily get_AddressFamily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_GET_ADDRESSFAMILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_GET_ADDRESSFAMILY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScopeId = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScopeId { static constexpr ::std::uintptr_t rva = 0x21211A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScopeId"; using Fn = Fn_get_ScopeId; };
    ::System::Int64 get_ScopeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_GET_SCOPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_GET_SCOPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x211E1240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_HostToNetworkOrder = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_HostToNetworkOrder { static constexpr ::std::uintptr_t rva = 0x212121E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HostToNetworkOrder"; using Fn = Fn_HostToNetworkOrder; };
    static ::System::Int64 HostToNetworkOrder(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HostToNetworkOrder_2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HostToNetworkOrder_2 { static constexpr ::std::uintptr_t rva = 0x21212240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HostToNetworkOrder"; using Fn = Fn_HostToNetworkOrder_2; };
    static ::System::Int32 HostToNetworkOrder_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HostToNetworkOrder_3 = ::System::Int16 (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_HostToNetworkOrder_3 { static constexpr ::std::uintptr_t rva = 0x21212270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HostToNetworkOrder"; using Fn = Fn_HostToNetworkOrder_3; };
    static ::System::Int16 HostToNetworkOrder_3(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NetworkToHostOrder = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_NetworkToHostOrder { static constexpr ::std::uintptr_t rva = 0x21212280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NetworkToHostOrder"; using Fn = Fn_NetworkToHostOrder; };
    static ::System::Int64 NetworkToHostOrder(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NetworkToHostOrder_2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NetworkToHostOrder_2 { static constexpr ::std::uintptr_t rva = 0x212122F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NetworkToHostOrder"; using Fn = Fn_NetworkToHostOrder_2; };
    static ::System::Int32 NetworkToHostOrder_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLoopback = ::System::Boolean (*)(::System::Net::IPAddress*, const ::MethodInfo*);
    struct Hook_IsLoopback { static constexpr ::std::uintptr_t rva = 0x21212330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoopback"; using Fn = Fn_IsLoopback; };
    static ::System::Boolean IsLoopback(::System::Net::IPAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_ISLOOPBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::IPAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_ISLOOPBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsBroadcast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBroadcast { static constexpr ::std::uintptr_t rva = 0x21212440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBroadcast"; using Fn = Fn_get_IsBroadcast; };
    ::System::Boolean get_IsBroadcast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_GET_ISBROADCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_GET_ISBROADCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x212124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x21212430u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21212650u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_MapToIPv6 = ::System::Net::IPAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_MapToIPv6 { static constexpr ::std::uintptr_t rva = 0x21212740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapToIPv6"; using Fn = Fn_MapToIPv6; };
    ::System::Net::IPAddress* MapToIPv6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPADDRESS_MAPTOIPV6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPADDRESS_MAPTOIPV6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPAddress) == 0x38, "IPAddress size mismatch");
static_assert(offsetof(IPAddress, m_ToString) == 0x10, "IPAddress.m_ToString offset mismatch");
static_assert(offsetof(IPAddress, m_Numbers) == 0x18, "IPAddress.m_Numbers offset mismatch");
static_assert(offsetof(IPAddress, m_Family) == 0x20, "IPAddress.m_Family offset mismatch");
static_assert(offsetof(IPAddress, m_HashCode) == 0x24, "IPAddress.m_HashCode offset mismatch");
static_assert(offsetof(IPAddress, m_Address) == 0x28, "IPAddress.m_Address offset mismatch");
static_assert(offsetof(IPAddress, m_ScopeId) == 0x30, "IPAddress.m_ScopeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
