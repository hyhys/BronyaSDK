#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/en/EndPoint.h"

#define SYSTEM_NET_IPENDPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x212129C0)
#define SYSTEM_NET_IPENDPOINT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211E2710)
#define SYSTEM_NET_IPENDPOINT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21213000)
#define SYSTEM_NET_IPENDPOINT_GET_ADDRESSFAMILY_OFFSET UNITYSDK_OFFSET(0x211F4910)
#define SYSTEM_NET_IPENDPOINT_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x21212AA0)
#define SYSTEM_NET_IPENDPOINT_GET_PORT_OFFSET UNITYSDK_OFFSET(0x21212AB0)
#define SYSTEM_NET_IPENDPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21212AC0)
#define SYSTEM_NET_IPENDPOINT_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x21212B90)
#define SYSTEM_NET_IPENDPOINT_CREATE_OFFSET UNITYSDK_OFFSET(0x21212C00)
#define SYSTEM_NET_IPENDPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x21212F30)
#define SYSTEM_NET_IPENDPOINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21212FD0)

namespace System::Net {
namespace offsets {
struct IPEndPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2744u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Address = 0x10u;
    static constexpr ::std::size_t kField_m_Port = 0x18u;
    static constexpr ::std::uint32_t kStatic_IPv6Any = 0x44730u;
    static constexpr ::std::uint32_t kStatic_Any = 0x44738u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212129C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211E2710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21213000u;
    static constexpr ::std::uintptr_t kRva_get_AddressFamily = 0x211F4910u;
    static constexpr int kSlot_get_AddressFamily = 4;
    static constexpr ::std::uintptr_t kRva_get_Address = 0x21212AA0u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0x21212AB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21212AC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x21212B90u;
    static constexpr int kSlot_Serialize = 5;
    static constexpr ::std::uintptr_t kRva_Create = 0x21212C00u;
    static constexpr int kSlot_Create = 6;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21212F30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21212FD0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPEndPoint_TypeDefinitionIndex = 2744u;
#pragma pack(push, 1)
class IPEndPoint : public ::System::Net::EndPoint {
public:
    ::System::Net::IPAddress* m_Address; // 0x10
    ::System::Int32 m_Port; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::IPEndPoint** StaticGet_IPv6Any() noexcept {
        return reinterpret_cast<::System::Net::IPEndPoint**>(::Il2CppClass::GetStaticFieldFromIndex(IPEndPoint_TypeDefinitionIndex, 0x44730u));
    }
    [[nodiscard]] static ::System::Net::IPEndPoint** StaticGet_Any() noexcept {
        return reinterpret_cast<::System::Net::IPEndPoint**>(::Il2CppClass::GetStaticFieldFromIndex(IPEndPoint_TypeDefinitionIndex, 0x44738u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211E2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::IPAddress* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21213000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AddressFamily = ::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddressFamily { static constexpr ::std::uintptr_t rva = 0x211F4910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AddressFamily"; using Fn = Fn_get_AddressFamily; };
    ::System::Net::Sockets::AddressFamily get_AddressFamily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_GET_ADDRESSFAMILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_GET_ADDRESSFAMILY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::Sockets::AddressFamily CallVirtual_get_AddressFamily() {
        return ::unitysdk::invoke_virtual<::System::Net::Sockets::AddressFamily>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Address = ::System::Net::IPAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Address { static constexpr ::std::uintptr_t rva = 0x21212AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Address"; using Fn = Fn_get_Address; };
    ::System::Net::IPAddress* get_Address(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_GET_ADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_GET_ADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Port = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0x21212AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::Int32 get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_GET_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21212AC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Serialize = ::System::Net::SocketAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x21212B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Net::SocketAddress* Serialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SocketAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_SERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::SocketAddress* CallVirtual_Serialize() {
        return ::unitysdk::invoke_virtual<::System::Net::SocketAddress*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Create = ::System::Net::EndPoint* (*)(void*, ::System::Net::SocketAddress*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21212C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Net::EndPoint* Create(::System::Net::SocketAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, ::System::Net::SocketAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::EndPoint* CallVirtual_Create(::System::Net::SocketAddress* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::EndPoint*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21212F30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21212FD0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPENDPOINT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPENDPOINT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPEndPoint) == 0x20, "IPEndPoint size mismatch");
static_assert(offsetof(IPEndPoint, m_Address) == 0x10, "IPEndPoint.m_Address offset mismatch");
static_assert(offsetof(IPEndPoint, m_Port) == 0x18, "IPEndPoint.m_Port offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
