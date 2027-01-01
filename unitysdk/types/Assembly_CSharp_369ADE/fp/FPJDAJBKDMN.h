#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CompatKey.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionBlockExecutionMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionContentLevel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionVisibility.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/ResolvedIntentKind.h"

#define FPJDAJBKDMN_CTOR_OFFSET UNITYSDK_OFFSET(0x274F0)
#define FPJDAJBKDMN_CKIFPOGFBEG_OFFSET UNITYSDK_OFFSET(0x1734D5B0)
#define FPJDAJBKDMN_MIONMHGKICO_OFFSET UNITYSDK_OFFSET(0x1734D610)
#define FPJDAJBKDMN_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FPJDAJBKDMN_GET_CONTENTLEVEL_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FPJDAJBKDMN_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define FPJDAJBKDMN_GET_COMPATKEY_OFFSET UNITYSDK_OFFSET(0xEE60)
#define FPJDAJBKDMN_GET_MODE_OFFSET UNITYSDK_OFFSET(0x3260)

namespace offsets {
struct FPJDAJBKDMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64755u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ContentLevel_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Visibility_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_CompatKey_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x274F0u;
    static constexpr ::std::uintptr_t kRva_CKIFPOGFBEG = 0x1734D5B0u;
    static constexpr ::std::uintptr_t kRva_MIONMHGKICO = 0x1734D610u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_ContentLevel = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Visibility = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_CompatKey = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJDAJBKDMN_TypeDefinitionIndex = 64755u;
#pragma pack(push, 1)
struct FPJDAJBKDMN {
    ::RPG::Client::ResolvedIntentKind m_Kind_k_u_BackingField; // 0x0
    ::RPG::Client::RegionContentLevel m_ContentLevel_k_u_BackingField; // 0x4
    ::RPG::Client::RegionVisibility m_Visibility_k_u_BackingField; // 0x8
    ::RPG::Client::CompatKey m_CompatKey_k_u_BackingField; // 0xC
    ::RPG::Client::RegionBlockExecutionMode m_Mode_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ResolvedIntentKind, ::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, ::RPG::Client::CompatKey, ::RPG::Client::RegionBlockExecutionMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x274F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ResolvedIntentKind a1, ::RPG::Client::RegionContentLevel a2, ::RPG::Client::RegionVisibility a3, ::RPG::Client::CompatKey a4, ::RPG::Client::RegionBlockExecutionMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ResolvedIntentKind, ::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, ::RPG::Client::CompatKey, ::RPG::Client::RegionBlockExecutionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CKIFPOGFBEG = ::FPJDAJBKDMN (*)(const ::MethodInfo*);
    struct Hook_CKIFPOGFBEG { static constexpr ::std::uintptr_t rva = 0x1734D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIFPOGFBEG"; using Fn = Fn_CKIFPOGFBEG; };
    static ::FPJDAJBKDMN CKIFPOGFBEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_CKIFPOGFBEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FPJDAJBKDMN (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_CKIFPOGFBEG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MIONMHGKICO = ::FPJDAJBKDMN (*)(::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, ::RPG::Client::RegionBlockExecutionMode, const ::MethodInfo*);
    struct Hook_MIONMHGKICO { static constexpr ::std::uintptr_t rva = 0x1734D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIONMHGKICO"; using Fn = Fn_MIONMHGKICO; };
    static ::FPJDAJBKDMN MIONMHGKICO(::RPG::Client::RegionContentLevel a1, ::RPG::Client::RegionVisibility a2, ::RPG::Client::RegionBlockExecutionMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_MIONMHGKICO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FPJDAJBKDMN (*)(::RPG::Client::RegionContentLevel, ::RPG::Client::RegionVisibility, ::RPG::Client::RegionBlockExecutionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_MIONMHGKICO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::ResolvedIntentKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::ResolvedIntentKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ResolvedIntentKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentLevel = ::RPG::Client::RegionContentLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLevel { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLevel"; using Fn = Fn_get_ContentLevel; };
    ::RPG::Client::RegionContentLevel get_ContentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_GET_CONTENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionContentLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_GET_CONTENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visibility = ::RPG::Client::RegionVisibility (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visibility { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visibility"; using Fn = Fn_get_Visibility; };
    ::RPG::Client::RegionVisibility get_Visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionVisibility (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompatKey = ::RPG::Client::CompatKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompatKey { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompatKey"; using Fn = Fn_get_CompatKey; };
    ::RPG::Client::CompatKey get_CompatKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_GET_COMPATKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompatKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_GET_COMPATKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::RegionBlockExecutionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::RegionBlockExecutionMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJDAJBKDMN_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegionBlockExecutionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJDAJBKDMN_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJDAJBKDMN) == 0x14, "FPJDAJBKDMN size mismatch");
static_assert(offsetof(FPJDAJBKDMN, m_Kind_k_u_BackingField) == 0x0, "FPJDAJBKDMN.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(FPJDAJBKDMN, m_ContentLevel_k_u_BackingField) == 0x4, "FPJDAJBKDMN.m_ContentLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(FPJDAJBKDMN, m_Visibility_k_u_BackingField) == 0x8, "FPJDAJBKDMN.m_Visibility_k_u_BackingField offset mismatch");
static_assert(offsetof(FPJDAJBKDMN, m_CompatKey_k_u_BackingField) == 0xC, "FPJDAJBKDMN.m_CompatKey_k_u_BackingField offset mismatch");
static_assert(offsetof(FPJDAJBKDMN, m_Mode_k_u_BackingField) == 0x10, "FPJDAJBKDMN.m_Mode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
