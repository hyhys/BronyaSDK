#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ip/IPGlobalProperties.h"

#define SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x21217300)
#define SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_GETDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x21216EE0)
#define SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_GET_DOMAINNAME_OFFSET UNITYSDK_OFFSET(0x21216F70)

namespace System::Net::NetworkInformation {
namespace offsets {
struct CommonUnixIPGlobalProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2938u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21217300u;
    static constexpr ::std::uintptr_t kRva_getdomainname = 0x21216EE0u;
    static constexpr ::std::uintptr_t kRva_get_DomainName = 0x21216F70u;
    static constexpr int kSlot_get_DomainName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonUnixIPGlobalProperties_TypeDefinitionIndex = 2938u;
#pragma pack(push, 1)
class CommonUnixIPGlobalProperties : public ::System::Net::NetworkInformation::IPGlobalProperties {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21217300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getdomainname = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getdomainname { static constexpr ::std::uintptr_t rva = 0x21216EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getdomainname"; using Fn = Fn_getdomainname; };
    static ::System::Int32 getdomainname(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_GETDOMAINNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_GETDOMAINNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DomainName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DomainName { static constexpr ::std::uintptr_t rva = 0x21216F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DomainName"; using Fn = Fn_get_DomainName; };
    ::System::String* get_DomainName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_GET_DOMAINNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_COMMONUNIXIPGLOBALPROPERTIES_GET_DOMAINNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DomainName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonUnixIPGlobalProperties) == 0x10, "CommonUnixIPGlobalProperties size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
