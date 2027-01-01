#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_ENDPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x211E1F60)
#define SYSTEM_NET_ENDPOINT_GET_ADDRESSFAMILY_OFFSET UNITYSDK_OFFSET(0x211E1D30)
#define SYSTEM_NET_ENDPOINT_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x211E1E20)
#define SYSTEM_NET_ENDPOINT_CREATE_OFFSET UNITYSDK_OFFSET(0x211E1F10)

namespace System::Net {
namespace offsets {
struct EndPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2730u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E1F60u;
    static constexpr ::std::uintptr_t kRva_get_AddressFamily = 0x211E1D30u;
    static constexpr int kSlot_get_AddressFamily = 4;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x211E1E20u;
    static constexpr int kSlot_Serialize = 5;
    static constexpr ::std::uintptr_t kRva_Create = 0x211E1F10u;
    static constexpr int kSlot_Create = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EndPoint_TypeDefinitionIndex = 2730u;
#pragma pack(push, 1)
class EndPoint : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddressFamily = ::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddressFamily { static constexpr ::std::uintptr_t rva = 0x211E1D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AddressFamily"; using Fn = Fn_get_AddressFamily; };
    ::System::Net::Sockets::AddressFamily get_AddressFamily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINT_GET_ADDRESSFAMILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINT_GET_ADDRESSFAMILY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::Sockets::AddressFamily CallVirtual_get_AddressFamily() {
        return ::unitysdk::invoke_virtual<::System::Net::Sockets::AddressFamily>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Serialize = ::System::Net::SocketAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x211E1E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Net::SocketAddress* Serialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINT_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SocketAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINT_SERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::SocketAddress* CallVirtual_Serialize() {
        return ::unitysdk::invoke_virtual<::System::Net::SocketAddress*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Create = ::System::Net::EndPoint* (*)(void*, ::System::Net::SocketAddress*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x211E1F10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Net::EndPoint* Create(::System::Net::SocketAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_ENDPOINT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, ::System::Net::SocketAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_ENDPOINT_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::EndPoint* CallVirtual_Create(::System::Net::SocketAddress* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::EndPoint*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EndPoint) == 0x10, "EndPoint size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
