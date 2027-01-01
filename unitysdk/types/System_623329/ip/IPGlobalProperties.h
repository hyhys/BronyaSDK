#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x21217310)
#define SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_GET_PLATFORMNEEDSLIBCWORKAROUND_OFFSET UNITYSDK_OFFSET(0x21217320)
#define SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_GETIPGLOBALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21217330)
#define SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_INTERNALGETIPGLOBALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21217760)

namespace System::Net::NetworkInformation {
namespace offsets {
struct IPGlobalProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2928u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_PlatformNeedsLibCWorkaround_k_u_BackingField = 0xFDE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21217310u;
    static constexpr ::std::uintptr_t kRva_get_PlatformNeedsLibCWorkaround = 0x21217320u;
    static constexpr ::std::uintptr_t kRva_GetIPGlobalProperties = 0x21217330u;
    static constexpr ::std::uintptr_t kRva_InternalGetIPGlobalProperties = 0x21217760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPGlobalProperties_TypeDefinitionIndex = 2928u;
#pragma pack(push, 1)
class IPGlobalProperties : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_PlatformNeedsLibCWorkaround_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IPGlobalProperties_TypeDefinitionIndex, 0xFDE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21217310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformNeedsLibCWorkaround = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_PlatformNeedsLibCWorkaround { static constexpr ::std::uintptr_t rva = 0x21217320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformNeedsLibCWorkaround"; using Fn = Fn_get_PlatformNeedsLibCWorkaround; };
    static ::System::Boolean get_PlatformNeedsLibCWorkaround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_GET_PLATFORMNEEDSLIBCWORKAROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_GET_PLATFORMNEEDSLIBCWORKAROUND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetIPGlobalProperties = ::System::Net::NetworkInformation::IPGlobalProperties* (*)(const ::MethodInfo*);
    struct Hook_GetIPGlobalProperties { static constexpr ::std::uintptr_t rva = 0x21217330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIPGlobalProperties"; using Fn = Fn_GetIPGlobalProperties; };
    static ::System::Net::NetworkInformation::IPGlobalProperties* GetIPGlobalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_GETIPGLOBALPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::IPGlobalProperties* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_GETIPGLOBALPROPERTIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalGetIPGlobalProperties = ::System::Net::NetworkInformation::IPGlobalProperties* (*)(const ::MethodInfo*);
    struct Hook_InternalGetIPGlobalProperties { static constexpr ::std::uintptr_t rva = 0x21217760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetIPGlobalProperties"; using Fn = Fn_InternalGetIPGlobalProperties; };
    static ::System::Net::NetworkInformation::IPGlobalProperties* InternalGetIPGlobalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_INTERNALGETIPGLOBALPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkInformation::IPGlobalProperties* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIES_INTERNALGETIPGLOBALPROPERTIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPGlobalProperties) == 0x10, "IPGlobalProperties size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
