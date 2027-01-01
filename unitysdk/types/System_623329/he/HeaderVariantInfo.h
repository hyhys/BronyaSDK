#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/co/CookieVariant.h"

#define SYSTEM_NET_HEADERVARIANTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define SYSTEM_NET_HEADERVARIANTINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_NET_HEADERVARIANTINFO_GET_VARIANT_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace System::Net {
namespace offsets {
struct HeaderVariantInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_name = 0x0u;
    static constexpr ::std::size_t kField_m_variant = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Variant = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeaderVariantInfo_TypeDefinitionIndex = 2803u;
#pragma pack(push, 1)
struct HeaderVariantInfo {
    ::System::String* m_name; // 0x0
    ::System::Net::CookieVariant m_variant; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Net::CookieVariant, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Net::CookieVariant a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERVARIANTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Net::CookieVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERVARIANTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERVARIANTINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERVARIANTINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Variant = ::System::Net::CookieVariant (*)(void*, const ::MethodInfo*);
    struct Hook_get_Variant { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Variant"; using Fn = Fn_get_Variant; };
    ::System::Net::CookieVariant get_Variant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERVARIANTINFO_GET_VARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieVariant (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERVARIANTINFO_GET_VARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeaderVariantInfo) == 0x10, "HeaderVariantInfo size mismatch");
static_assert(offsetof(HeaderVariantInfo, m_name) == 0x0, "HeaderVariantInfo.m_name offset mismatch");
static_assert(offsetof(HeaderVariantInfo, m_variant) == 0x8, "HeaderVariantInfo.m_variant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
